/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.GiftSystem$$HideGiftDetailsPanel
void _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__HideGiftDetailsPanel (_GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.GiftSystem$$HideGiftDetailsPanel
   void _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__HideGiftDetailsPanel
   (_GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__HideGiftDetailsPanel_2bb79f4
               (long param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  
  if ((*(long *)(param_1 + 0x40) != 0) &&
     (lVar1 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x40),0), lVar1 != 0
     )) {
    uVar2 = UnityEngine_GameObject__get_activeInHierarchy_5868bf8(lVar1,0);
    if ((uVar2 & 1) == 0) {
      return;
    }
    plVar3 = *(long **)(param_1 + 0x40);
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02cb7a38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x208))(plVar3,0,*(undefined8 *)(*plVar3 + 0x210));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

