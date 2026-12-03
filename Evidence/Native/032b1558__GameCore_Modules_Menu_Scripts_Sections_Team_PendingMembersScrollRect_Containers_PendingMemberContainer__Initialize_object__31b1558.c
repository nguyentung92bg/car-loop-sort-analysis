/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersScrollRect.Containers.PendingMemberContainer$$Initialize<object>
void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__Initialize_object_ (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer_o* __this, int32_t index, Il2CppObject* info, const MethodInfo_31B1558* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersScrollRect.Containers.PendingMemberContainer$$Initialize<object>
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__Initialize_object_
   (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer_o*
   __this, int32_t index, Il2CppObject* info, const MethodInfo_31B1558* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__Initialize_object__31b1558
               (long param_1,undefined8 param_2,long *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  
  if ((bRam00000000064713cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088d18);
    bRam00000000064713cb = 1;
  }
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06088d18 + 0x130);
    if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06088d18))
    {
      *(long **)(param_1 + 0x88) = param_3;
      thunk_FUN_028d9024();
      _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__SetUsername_29fcb54
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__SetLevelLabelText_29fcba4
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__SetLevelText_29fccec
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__SetGrandLeagueScoreText_29fcd84
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__SetAvatar_29fce4c
                (param_1,0);
      if ((bRam000000000646e0f8 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06079318,0);
        FUN_028c25b8(PTR_DAT_06079320);
        FUN_028c25b8(PTR_DAT_06079328);
        FUN_028c25b8(PTR_DAT_060713b0);
        bRam000000000646e0f8 = 1;
      }
      _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__RemoveAllListeners_29fc6a4
                (param_1);
      puVar4 = PTR_DAT_06079318;
      puVar3 = PTR_DAT_060713b0;
      if (*(long *)(param_1 + 0x68) != 0) {
        lVar10 = *(long *)(*(long *)(param_1 + 0x68) + 0x100);
        uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)puVar4,0);
        if (lVar10 != 0) {
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar10,uVar5,0);
          puVar4 = PTR_DAT_06079320;
          if (*(long *)(param_1 + 0x70) != 0) {
            lVar10 = *(long *)(*(long *)(param_1 + 0x70) + 0x100);
            uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
            UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)puVar4,0);
            if (lVar10 != 0) {
              UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar10,uVar5,0);
              puVar4 = PTR_DAT_06079328;
              if (*(long *)(param_1 + 0x78) != 0) {
                lVar10 = *(long *)(*(long *)(param_1 + 0x78) + 0x100);
                uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)puVar4,0)
                ;
                if (lVar10 != 0) {
                  uVar5 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar5,uVar5,0);
                  lVar10 = *(long *)(lVar10 + 0x10);
                  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                  if ((bRam000000000648113c & 1) == 0) {
                    FUN_028c25b8(PTR_DAT_060e05e0,uVar5,0);
                    bRam000000000648113c = 1;
                  }
                  lVar6 = *(long *)(lVar10 + 0x18);
                  if (lVar6 != 0) {
                    lVar7 = *(long *)(lVar6 + 0x10);
                    lVar9 = *(long *)PTR_DAT_060e05e0;
                    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                    if (lVar7 != 0) {
                      uVar2 = *(uint *)(lVar6 + 0x18);
                      if (uVar2 < *(uint *)(lVar7 + 0x18)) {
                        *(uint *)(lVar6 + 0x18) = uVar2 + 1;
                        puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar2 * 8 + 0x20);
                        *puVar8 = uVar5;
                        thunk_FUN_028d9024(puVar8,uVar5);
                      }
                      else {
                        System_Collections_Generic_List_object___AddWithResize_35b37f0
                                  (lVar6,uVar5,
                                   *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70)
                                  );
                      }
                      *(undefined1 *)(lVar10 + 0x28) = 1;
                      return;
                    }
                  }
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
              }
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

