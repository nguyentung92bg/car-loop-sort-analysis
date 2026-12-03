/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$<SetProgressBar>g__TryToReset|35_1
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer___SetProgressBar_g__TryToReset_35_1 (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$<SetProgressBar>g__TryToReset|35_1
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer___SetProgressBar_g__TryToReset_35_1
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer___SetProgressBar_g__TryToReset_35_1_2a3340c
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  puVar4 = PTR_DAT_060796d8;
  if ((bRam000000000646e28f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_0607a330);
    FUN_028c25b8(PTR_DAT_06070080);
    bRam000000000646e28f = 1;
  }
  uVar8 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FullyResponded_2a0878c
                    (uVar8,0);
  if ((uVar5 & 1) != 0) {
    lVar6 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar5 = UnityEngine_GameObject__get_activeInHierarchy_5868bf8(lVar6,0);
    if ((uVar5 & 1) != 0) {
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070080);
      DG_Tweening_TweenCallback___ctor_2d48a44(uVar8,param_1,*(undefined8 *)PTR_DAT_0607a330,0);
      uVar8 = DG_Tweening_DOVirtual__DelayedCall_2d4e71c(0x3e800000,uVar8,1,0);
      puVar7 = (undefined8 *)(param_1 + 200);
      *puVar7 = uVar8;
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar3) {
            *puVar1 = *puVar1 | 1L << ((ulong)puVar7 >> 0xc & 0x3f);
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      return;
    }
  }
  return;
}

