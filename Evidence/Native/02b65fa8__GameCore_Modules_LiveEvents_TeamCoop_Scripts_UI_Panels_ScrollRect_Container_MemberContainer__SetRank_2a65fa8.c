/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.Container.MemberContainer$$SetRank
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer__SetRank (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer_o* __this, int32_t rank, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.Container.MemberContainer$$SetRank
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer__SetRank
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer_o*
   __this, int32_t rank, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer__SetRank_2a65fa8
               (long param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  int *piVar7;
  long *plVar8;
  undefined8 uVar9;
  
                    /* try { // try from 02b65fc0 to 02c65fdb has its CatchHandler @ 02b66074 */
  if ((bRam000000000646e469 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b548);
    FUN_028c25b8(PTR_DAT_0607b550);
                    /* try { // try from 02b65fdc to 02c66007 has its CatchHandler @ 02b65e2c */
    bRam000000000646e469 = 1;
  }
  puVar2 = PTR_DAT_0606d8f8;
  if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02b66008 to 02c6600f has its CatchHandler @ 02b66080 */
  iVar1 = *(int *)(*(long *)(param_1 + 0x20) + 0x48) + 1;
  if ((bRam0000000006471f45 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a6b8,iVar1,param_3,*(undefined8 *)PTR_DAT_0607b548);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam0000000006471f45 = 1;
  }
  uVar9 = *(undefined8 *)(param_1 + 0x60);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
  if ((uVar4 & 1) == 0) {
    return;
  }
  if (param_3 != (long *)0x0) {
    lVar6 = *param_3;
    plVar8 = *(long **)(param_1 + 0x60);
    uVar4 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar4 != 0) {
      piVar7 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0607a6b8) {
          puVar5 = (undefined8 *)(lVar6 + (long)(*piVar7 + 3) * 0x10 + 0x138);
          goto LAB_039c2014;
        }
        uVar4 = uVar4 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar4 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_3,*(long *)PTR_DAT_0607a6b8,3);
LAB_039c2014:
    uVar3 = (*(code *)*puVar5)(param_3,puVar5[1]);
    if (plVar8 != (long *)0x0) {
      (**(code **)(*plVar8 + 0x178))(plVar8,iVar1,*(undefined8 *)(*plVar8 + 0x180),0);
      (**(code **)(*plVar8 + 0x188))(plVar8,iVar1,*(undefined8 *)(*plVar8 + 400));
      (**(code **)(*plVar8 + 0x1a8))(plVar8,iVar1,uVar3 & 1,*(undefined8 *)(*plVar8 + 0x1b0));
                    /* WARNING: Could not recover jumptable at 0x02ab95b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar8 + 0x198))(plVar8,iVar1,uVar3 & 1,*(undefined8 *)(*plVar8 + 0x1a0));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

