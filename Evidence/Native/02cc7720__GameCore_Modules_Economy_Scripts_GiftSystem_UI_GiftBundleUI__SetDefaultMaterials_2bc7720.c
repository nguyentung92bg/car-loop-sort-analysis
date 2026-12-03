/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleUI$$SetDefaultMaterials
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__SetDefaultMaterials (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleUI$$SetDefaultMaterials
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__SetDefaultMaterials
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__SetDefaultMaterials_2bc7720
               (long param_1)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  if ((bRam000000000646f04a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646f04a = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  plVar2 = *(long **)(param_1 + 0x40);
  if (plVar2 != (long *)0x0) {
    uVar3 = (**(code **)(*plVar2 + 0x338))(plVar2,*(undefined8 *)(*plVar2 + 0x340));
    uVar5 = *(undefined8 *)(param_1 + 0x58);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar4 = UnityEngine_Object__op_Equality_58695f4(uVar3,uVar5,0);
    if ((uVar4 & 1) == 0) {
                    /* try { // try from 02cc77c0 to 02dc7847 has its CatchHandler @ 02cc7e90 */
      return;
    }
    plVar2 = *(long **)(param_1 + 0x40);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02cc77bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x348))
                (plVar2,*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(*plVar2 + 0x350));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

