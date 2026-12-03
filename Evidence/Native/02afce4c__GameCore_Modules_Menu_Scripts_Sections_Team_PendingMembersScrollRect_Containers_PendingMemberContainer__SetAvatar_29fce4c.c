/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersScrollRect.Containers.PendingMemberContainer$$SetAvatar
void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__SetAvatar (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersScrollRect.Containers.PendingMemberContainer$$SetAvatar
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__SetAvatar
   (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__SetAvatar_29fce4c
               (long param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar8;
  undefined8 uVar9;
  undefined8 unaff_x30;
  
  lVar6 = *(long *)(param_1 + 0x88);
                    /* try { // try from 02afce5c to 02bfce6b has its CatchHandler @ 02afce6c */
  if (lVar6 != 0) {
    lVar8 = *(long *)(param_1 + 0x30);
    uVar9 = *(undefined8 *)(lVar6 + 0x30);
                    /* catch() { ... } // from try @ 02afcd78 with catch @ 02afce6c
                       catch() { ... } // from try @ 02afce5c with catch @ 02afce6c */
    uVar3 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetPassType_2cd8ee8(lVar6,0);
                    /* try { // try from 02afce70 to 02bfce73 has its CatchHandler @ 02afce7c */
                    /* try { // try from 02afce74 to 02bfce7f has its CatchHandler @ 02afca9c */
                    /* catch() { ... } // from try @ 02afce70 with catch @ 02afce7c */
    uVar7 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetBadgeID_2cd8f30
                      (*(undefined8 *)(param_1 + 0x88),0);
    puVar1 = PTR_DAT_06077208;
    if (lVar8 != 0) {
      if ((bRam000000000646de07 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06077208,uVar9,uVar3,uVar7,0,0,in_x6,in_x7,unaff_x30);
        bRam000000000646de07 = 1;
      }
      _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarImage_object___Initialize_43ff10c
                (lVar8,uVar9,uVar3,0,*(undefined8 *)puVar1);
      puVar1 = PTR_DAT_0606d8f8;
      if ((bRam000000000646de08 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d8f8);
        bRam000000000646de08 = 1;
      }
      uVar9 = *(undefined8 *)(lVar8 + 0x120);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
      puVar1 = PTR_DAT_0606d8f8;
      if ((uVar4 & 1) == 0) {
        return;
      }
      plVar5 = *(long **)(lVar8 + 0x120);
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar6 = *(long *)(lVar8 + 0x128);
      if ((bRam000000000646ddd8 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d8f8);
        FUN_028c25b8(PTR_DAT_06076f50);
        bRam000000000646ddd8 = 1;
      }
      (**(code **)(*plVar5 + 0x548))(plVar5,uVar7,0,*(undefined8 *)(*plVar5 + 0x550));
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = UnityEngine_Object__op_Implicit_586c418(lVar6,0);
      if ((uVar4 & 1) != 0) {
        lVar8 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                          (*(undefined8 *)PTR_DAT_06076f50);
        if ((lVar8 != 0) &&
           (uVar2 = _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__Contains_29a3854
                              (lVar8,uVar7), lVar6 != 0)) {
          if (pcRam00000000064806b0 == (code *)0x0) {
            pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
          }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam00000000064806b0)(lVar6,uVar2 & 1);
          return;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

