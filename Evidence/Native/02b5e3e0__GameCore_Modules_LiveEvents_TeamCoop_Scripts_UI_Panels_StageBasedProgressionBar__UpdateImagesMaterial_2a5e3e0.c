/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageBasedProgressionBar$$UpdateImagesMaterial
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__UpdateImagesMaterial (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar_o* __this, bool useGrayMaterial, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageBasedProgressionBar$$UpdateImagesMaterial
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__UpdateImagesMaterial
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar_o* __this, bool
   useGrayMaterial, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__UpdateImagesMaterial_2a5e3e0
               (long param_1,ulong param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if ((bRam000000000646e42d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e42d = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  if ((param_2 & 1) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined8 *)(param_1 + 0x68);
  }
  uVar5 = *(undefined8 *)(param_1 + 0x50);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar2 & 1) != 0) {
    plVar3 = *(long **)(param_1 + 0x50);
    if (plVar3 == (long *)0x0) goto LAB_02b5e508;
    (**(code **)(*plVar3 + 0x348))(plVar3,uVar4,*(undefined8 *)(*plVar3 + 0x350));
  }
  uVar5 = *(undefined8 *)(param_1 + 0x58);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar2 & 1) != 0) {
    plVar3 = *(long **)(param_1 + 0x58);
    if (plVar3 == (long *)0x0) goto LAB_02b5e508;
    (**(code **)(*plVar3 + 0x348))(plVar3,uVar4,*(undefined8 *)(*plVar3 + 0x350));
  }
  uVar5 = *(undefined8 *)(param_1 + 0x60);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  plVar3 = *(long **)(param_1 + 0x60);
  if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b5e4f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 0x348))(plVar3,uVar4,*(undefined8 *)(*plVar3 + 0x350));
    return;
  }
LAB_02b5e508:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

