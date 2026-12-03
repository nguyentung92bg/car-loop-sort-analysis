/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersScrollRect.Containers.PendingMemberContainer$$ProcessJoinRequest
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__ProcessJoinRequest (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer_o* __this, bool accept, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersScrollRect.Containers.PendingMemberContainer$$ProcessJoinRequest
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__ProcessJoinRequest
   (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer_o*
   __this, bool accept, const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__ProcessJoinRequest_29fca80
          (undefined8 param_1,undefined1 param_2)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  ulong uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06079340;
                    /* try { // try from 02afca9c to 02bfcb07 has its CatchHandler @ 02afca9c
                       catch() { ... } // from try @ 02afca9c with catch @ 02afca9c
                       catch() { ... } // from try @ 02afcc6c with catch @ 02afca9c
                       catch() { ... } // from try @ 02afcd18 with catch @ 02afca9c
                       catch() { ... } // from try @ 02afcd90 with catch @ 02afca9c
                       catch() { ... } // from try @ 02afce74 with catch @ 02afca9c */
  if ((bRam000000000646e0fb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079340);
    bRam000000000646e0fb = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_70 = param_1;
  thunk_FUN_028d9024(&uStack_70,param_1);
                    /* try { // try from 02afcb08 to 02bfcb0f has its CatchHandler @ 02afcd28 */
  uStack_68 = CONCAT71(uStack_68._1_7_,param_2) & 0xffffffffffffff01;
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_PendingMemberContainer__ProcessJoinRequest_d__36__30e65bc
            ((ulong)&uStack_80 | 8,&uStack_80,*(undefined8 *)puVar1);
                    /* try { // try from 02afcb18 to 02bfcb23 has its CatchHandler @ 02afcd18 */
  return 0;
}

