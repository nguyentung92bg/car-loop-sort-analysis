/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersScrollRect.Containers.PendingMemberContainer$$RemoveAllListeners
void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__RemoveAllListeners (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersScrollRect.Containers.PendingMemberContainer$$RemoveAllListeners
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__RemoveAllListeners
   (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__RemoveAllListeners_29fc6a4
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  
  if ((*(long *)(param_1 + 0x68) != 0) &&
     (lVar4 = *(long *)(*(long *)(param_1 + 0x68) + 0x100), lVar4 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar4,0);
    if ((*(long *)(param_1 + 0x70) != 0) &&
       (lVar4 = *(long *)(*(long *)(param_1 + 0x70) + 0x100), lVar4 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar4,0);
      if ((*(long *)(param_1 + 0x78) != 0) &&
         (lVar4 = *(long *)(*(long *)(param_1 + 0x78) + 0x100), lVar4 != 0)) {
        lVar4 = *(long *)(lVar4 + 0x10);
        if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c(0,0);
        }
        if ((bRam000000000648113e & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060e0618,0);
          FUN_028c25b8(PTR_DAT_060e0620);
          FUN_028c25b8(PTR_DAT_060e05e8);
          bRam000000000648113e = 1;
        }
        puVar3 = PTR_DAT_060e0620;
        puVar2 = PTR_DAT_060e05e8;
        lVar6 = *(long *)(lVar4 + 0x18);
        if (lVar6 != 0) {
          iVar1 = *(int *)(lVar6 + 0x18);
          *(undefined4 *)(lVar6 + 0x18) = 0;
          *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
          if (0 < iVar1) {
            System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),0,iVar1,0);
          }
          uVar7 = *(undefined8 *)(lVar4 + 0x10);
          uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
          System_Collections_Generic_List_object____ctor_35b30e4(uVar5,uVar7,*(undefined8 *)puVar3);
          *(undefined8 *)(lVar4 + 0x20) = uVar5;
          thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x20),uVar5);
          *(undefined1 *)(lVar4 + 0x28) = 0;
          return;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

