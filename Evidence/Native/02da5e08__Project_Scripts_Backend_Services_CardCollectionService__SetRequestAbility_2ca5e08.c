/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$SetRequestAbility
void _Project_Scripts_Backend_Services_CardCollectionService__SetRequestAbility (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, int32_t state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$SetRequestAbility
   void _Project_Scripts_Backend_Services_CardCollectionService__SetRequestAbility
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, int32_t state, const
   MethodInfo* method); */

void _Project_Scripts_Backend_Services_CardCollectionService__SetRequestAbility_2ca5e08
               (long param_1,int param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  if ((bRam000000000646f826 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739e8);
    FUN_028c25b8(PTR_DAT_06087c90);
    FUN_028c25b8(PTR_DAT_06072e88);
    bRam000000000646f826 = 1;
  }
  if (*(int *)(param_1 + 0x24) != param_2) {
    *(int *)(param_1 + 0x24) = param_2;
    if (param_2 == 2) {
      _Project_Scripts_Backend_Services_CardCollectionService__SyncRequestRemainingTime_2ca5a00
                (param_1);
      lVar2 = **(long **)(*(long *)PTR_DAT_06072e88 + 0xb8);
      if (lVar2 != 0) {
        uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060739e8);
        System_Action_float____ctor_368a270(uVar1,param_1,*(undefined8 *)PTR_DAT_06087c90,0);
        _GameCore_Scripts_Controllers_TimeController__RegisterListener_2953568(lVar2,uVar1,1,0,0);
      }
    }
    else {
      lVar2 = **(long **)(*(long *)PTR_DAT_06072e88 + 0xb8);
      if (lVar2 != 0) {
        uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060739e8);
        System_Action_float____ctor_368a270(uVar1,param_1,*(undefined8 *)PTR_DAT_06087c90,0);
        _GameCore_Scripts_Controllers_TimeController__RemoveListener_2965c84(lVar2,uVar1,1,0);
      }
    }
    lVar2 = *(long *)(param_1 + 0x58);
    if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02da5f48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar2 + 0x18))
                (*(undefined8 *)(lVar2 + 0x40),*(undefined4 *)(param_1 + 0x24),
                 *(undefined8 *)(lVar2 + 0x28));
      return;
    }
  }
  return;
}

