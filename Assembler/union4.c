#include <stdio.h>
#define IS_OBJ(value) ((value).type == VAL_OBJ)
#define AS_OBJ(value) ((value).as.obj)
#define OBJ_VAL(object) ((Value){VAL_OBJ, {.obj = (Obj*) (object)}})

#define IS_STRING(value) (isObjType(value, OBJ_STRING))
#define AS_STRING(value) ((ObjString*) AS_OBJ(value))
#define AS_CSTRING(value) ((char*) (AS_STRING(value))->chars)
bool isObjType(Value v, ObjType t){
  return IS_OBJ(v) && AS_OBJ(value)->type == t; 
}
typedef struct{
  enum {OBJ_STRING} type;
} Obj;

typedef struct {
  enum {VAL_NUM, VAL_OBJ} type;
  union {
    double num;
    Obj* obj;
  }as;
}Value;

typedef struct {
  Obj obj;
  char* chars;
  int length;
} ObjString;

