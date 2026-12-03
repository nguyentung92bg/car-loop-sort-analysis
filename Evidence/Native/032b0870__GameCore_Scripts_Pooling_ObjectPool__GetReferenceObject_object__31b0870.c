/* IL2CPP: _GameCore.Scripts.Pooling.ObjectPool$$GetReferenceObject<object>
Il2CppObject* _GameCore_Scripts_Pooling_ObjectPool__GetReferenceObject_object_ (_GameCore_Scripts_Pooling_ObjectPool_o* __this, const MethodInfo_31B0870* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.ObjectPool$$GetReferenceObject<object>
   Il2CppObject* _GameCore_Scripts_Pooling_ObjectPool__GetReferenceObject_object_
   (_GameCore_Scripts_Pooling_ObjectPool_o* __this, const MethodInfo_31B0870* method); */

long _GameCore_Scripts_Pooling_ObjectPool__GetReferenceObject_object__31b0870
               (long param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  plVar2 = *(long **)(param_2 + 0x38);
  if (plVar2 == (long *)0x0) {
    FUN_028afdac(param_2);
    plVar2 = *(long **)(param_2 + 0x38);
  }
  lVar3 = *plVar2;
  lVar4 = *(long *)(param_1 + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_028afd50(lVar3);
  }
  if (lVar4 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = thunk_FUN_0287a254(lVar4,lVar3);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar4,lVar3);
    }
  }
  return lVar1;
}

