/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$OnDisable
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__OnDisable (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$OnDisable
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__OnDisable
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__OnDisable_2a0ea04
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  
  if ((bRam000000000646e1a1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071578);
    FUN_028c25b8(PTR_DAT_060799c0);
    bRam000000000646e1a1 = 1;
  }
  if (*(long *)(param_1 + 0x108) != 0) {
    DG_Tweening_TweenExtensions__Kill_2d4f280(*(long *)(param_1 + 0x108),0,0);
  }
  _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetTimerListenerState_2a0eb0c
            (param_1,0);
  lVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_Service_2a0e7fc
                    ();
  puVar5 = PTR_DAT_060799c0;
  puVar4 = PTR_DAT_06071578;
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar9 = (long *)(lVar6 + 0x48);
  lVar6 = *plVar9;
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071578);
  System_Action_int____ctor_368824c(uVar7,param_1,*(undefined8 *)puVar5,0);
  lVar6 = System_Delegate__Remove_4ef969c(lVar6,uVar7,0);
  if (lVar6 != 0) {
    uVar7 = *(undefined8 *)puVar4;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 != 0) {
      *plVar9 = lVar8;
      uVar7 = *(undefined8 *)puVar4;
      lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
      if (lVar8 != 0) goto thunk_FUN_028d9024;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(lVar6,uVar7);
  }
  *plVar9 = 0;
thunk_FUN_028d9024:
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar9 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

