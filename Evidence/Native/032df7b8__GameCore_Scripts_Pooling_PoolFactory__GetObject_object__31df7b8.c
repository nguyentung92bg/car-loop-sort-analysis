/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$GetObject<object>
Il2CppObject* _GameCore_Scripts_Pooling_PoolFactory__GetObject_object_ (_GameCore_Scripts_Pooling_PoolFactory_o* __this, int32_t type, UnityEngine_Transform_o* parent, System_Nullable_Vector3__o position, System_Nullable_Vector3__o scale, const MethodInfo_31DF7B8* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$GetObject<object>
   Il2CppObject* _GameCore_Scripts_Pooling_PoolFactory__GetObject_object_
   (_GameCore_Scripts_Pooling_PoolFactory_o* __this, int32_t type, UnityEngine_Transform_o* parent,
   System_Nullable_Vector3__o position, System_Nullable_Vector3__o scale, const MethodInfo_31DF7B8*
   method); */

long _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
               (undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,long param_8)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (*(long *)(param_8 + 0x38) == 0) {
    FUN_028afdac(param_8);
  }
  lVar1 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_290c22c
                    (param_1,param_2,param_3,param_4,param_5,param_6,param_7,0);
  lVar3 = **(long **)(param_8 + 0x38);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_028afd50(lVar3);
  }
  if (lVar1 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = thunk_FUN_0287a254(lVar1,lVar3);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar1,lVar3);
    }
  }
  return lVar2;
}

