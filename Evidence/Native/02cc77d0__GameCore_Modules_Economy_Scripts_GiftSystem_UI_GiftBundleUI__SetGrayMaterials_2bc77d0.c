/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleUI$$SetGrayMaterials
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__SetGrayMaterials (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleUI$$SetGrayMaterials
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__SetGrayMaterials
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__SetGrayMaterials_2bc77d0
               (long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  
  plVar1 = *(long **)(param_1 + 0x40);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x348))
              (plVar1,*(undefined8 *)(param_1 + 0x58),*(undefined8 *)(*plVar1 + 0x350));
    plVar1 = *(long **)(param_1 + 0x48);
    uVar2 = _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__GetOutlineMaterial_2bc7834
                      (*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),
                       *(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74),param_1);
    if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02cc782c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x348))(plVar1,uVar2,*(undefined8 *)(*plVar1 + 0x350));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

