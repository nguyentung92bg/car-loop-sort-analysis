/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$<GetMembers>b__107_1
int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop___GetMembers_b__107_1 (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_Data_Member_o* first, _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_Data_Member_o* second, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$<GetMembers>b__107_1
   int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop___GetMembers_b__107_1
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this,
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_Data_Member_o*
   first, 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_Data_Member_o*
   second, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop___GetMembers_b__107_1_2a585e4
               (undefined8 param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint auStack_44 [3];
  undefined4 uStack_38;
  undefined4 uStack_34;
  
                    /* try { // try from 02b585e4 to 02c586b7 has its CatchHandler @ 02b58380 */
  puVar3 = PTR_DAT_0607af78;
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar1 = *(undefined4 *)(param_2 + 0x38);
    uStack_34 = *(undefined4 *)(param_2 + 0x48);
    uVar5 = *(uint *)(param_2 + 0x68);
    uVar6 = *(uint *)(param_3 + 0x68);
    uStack_38 = *(undefined4 *)(param_3 + 0x38);
    uVar2 = *(undefined4 *)(param_3 + 0x48);
    if ((bRam000000000646e3df & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0607af78);
      bRam000000000646e3df = 1;
    }
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (uVar5 != 2) {
      uVar5 = (uint)(uVar5 != 1);
    }
    if (uVar6 != 2) {
      uVar6 = (uint)(uVar6 != 1);
    }
    auStack_44[0] = uVar5;
    iVar4 = System_Int32__CompareTo_4eb013c(auStack_44,uVar6,0);
    if ((iVar4 == 0) && (iVar4 = System_Int32__CompareTo_4eb013c(&uStack_38,uVar1,0), iVar4 == 0)) {
      System_Int32__CompareTo_4eb013c(&uStack_34,uVar2,0);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

