/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$GetReferenceObject<object>
Il2CppObject* _GameCore_Scripts_Pooling_PoolFactory__GetReferenceObject_object_ (_GameCore_Scripts_Pooling_PoolFactory_o* __this, int32_t type, const MethodInfo_31DFE44* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$GetReferenceObject<object>
   Il2CppObject* _GameCore_Scripts_Pooling_PoolFactory__GetReferenceObject_object_
   (_GameCore_Scripts_Pooling_PoolFactory_o* __this, int32_t type, const MethodInfo_31DFE44*
   method); */

long _GameCore_Scripts_Pooling_PoolFactory__GetReferenceObject_object__31dfe44
               (undefined8 param_1,undefined4 param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028afdac(param_3);
  }
  lVar2 = _GameCore_Scripts_Pooling_PoolFactory__GetPool_290c1b8(param_1,param_2,0);
  if (lVar2 != 0) {
    lVar3 = **(long **)(param_3 + 0x38);
    plVar4 = *(long **)(lVar3 + 0x38);
    if (plVar4 == (long *)0x0) {
      FUN_028afdac(lVar3);
      plVar4 = *(long **)(lVar3 + 0x38);
    }
    lVar3 = *plVar4;
    lVar2 = *(long *)(lVar2 + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_028afd50(lVar3);
    }
    if (lVar2 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = thunk_FUN_0287a254(lVar2,lVar3);
      if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar2,lVar3);
      }
    }
    return lVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

