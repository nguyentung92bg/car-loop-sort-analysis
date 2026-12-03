/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$ResetClassObject<object>
void _GameCore_Scripts_Pooling_PoolFactory__ResetClassObject_object_ (_GameCore_Scripts_Pooling_PoolFactory_o* __this, Il2CppObject* obj, const MethodInfo_31DFF78* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$ResetClassObject<object>
   void _GameCore_Scripts_Pooling_PoolFactory__ResetClassObject_object_
   (_GameCore_Scripts_Pooling_PoolFactory_o* __this, Il2CppObject* obj, const MethodInfo_31DFF78*
   method); */

void _GameCore_Scripts_Pooling_PoolFactory__ResetClassObject_object__31dff78
               (long param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long lStack_28;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06072d68);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    if (*(long *)(param_3 + 0x38) == 0) {
      FUN_028afdac(param_3);
    }
  }
  lStack_28 = 0;
  lVar2 = *(long *)(param_1 + 0x28);
  if (lVar2 != 0) {
    uVar4 = **(undefined8 **)(param_3 + 0x38);
    if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = System_Type__GetTypeFromHandle_4ec1964(uVar4,0);
    uVar1 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                      (lVar2,uVar4,&lStack_28,*(undefined8 *)PTR_DAT_06072d68);
    if ((uVar1 & 1) != 0) {
      if (lStack_28 != 0) {
        plVar3 = *(long **)(lStack_28 + 0x10);
        lVar2 = *(long *)(*(long *)(param_3 + 0x38) + 8);
        if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
          lVar2 = FUN_028afd50(lVar2);
        }
        if (plVar3 != (long *)0x0) {
          if ((*(byte *)(lVar2 + 0x130) <= *(byte *)(*plVar3 + 0x130)) &&
             (*(long *)(*(long *)(*plVar3 + 200) + (ulong)*(byte *)(lVar2 + 0x130) * 8 + -8) ==
              lVar2)) {
            lVar2 = *(long *)(*(long *)(param_3 + 0x38) + 8);
            if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
              lVar2 = FUN_028afd50(lVar2);
            }
            if ((*(byte *)(lVar2 + 0x130) <= *(byte *)(*plVar3 + 0x130)) &&
               (*(long *)(*(long *)(*plVar3 + 200) + (ulong)*(byte *)(lVar2 + 0x130) * 8 + -8) ==
                lVar2)) {
              UnityEngine_Pool_ObjectPool_object___Release_3853480
                        (plVar3,param_2,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x18));
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(plVar3);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

