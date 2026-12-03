/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.MembersScrollRectContent$$GetObject
_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o* _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_MembersScrollRectContent__GetObject (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_MembersScrollRectContent_o* __this, int32_t dataIndex, _Project_Scripts_Backend_Models_TeamMemberInfo_o* data, int32_t direction, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.MembersScrollRectContent$$GetObject
   _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_MembersScrollRectContent__GetObject
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_MembersScrollRectContent_o*
   __this, int32_t dataIndex, _Project_Scripts_Backend_Models_TeamMemberInfo_o* data, int32_t
   direction, const MethodInfo* method); */

long _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_MembersScrollRectContent__GetObject_29fde4c
               (long param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  
  puVar2 = PTR_DAT_060793a0;
  if ((bRam000000000646e105 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060793a8);
    FUN_028c25b8(PTR_DAT_060793a0);
    bRam000000000646e105 = 1;
  }
  lVar3 = _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRectContent_object__object___GetObject_3864b58
                    (param_1,param_2,param_3,param_4,*(undefined8 *)puVar2);
  plVar4 = *(long **)(param_1 + 0x28);
  if (plVar4 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_060793a8 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar4 + 0x130)) &&
       (*(long *)(*(long *)(*plVar4 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_060793a8)) {
      if ((plVar4 == (long *)0x0) || (lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      *(long *)(lVar3 + 0x168) = plVar4[0xc];
      thunk_FUN_028d9024(lVar3 + 0x168);
    }
  }
  return lVar3;
}

