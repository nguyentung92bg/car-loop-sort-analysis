/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$<TryToRespondLifeRequest>g__ClaimReward|39_2
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer___TryToRespondLifeRequest_g__ClaimReward_39_2 (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$<TryToRespondLifeRequest>g__ClaimReward|39_2
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer___TryToRespondLifeRequest_g__ClaimReward_39_2
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer___TryToRespondLifeRequest_g__ClaimReward_39_2_2a33b14
               (long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 aauStack_50 [2] [16];
  
  puVar2 = PTR_DAT_060727c8;
  if ((bRam000000000646e292 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060723e0);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e292 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar2;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x20);
  if (((lVar6 != 0) &&
      (lVar6 = System_Lazy_object___get_Value_34b5d60(lVar6,*(undefined8 *)PTR_DAT_06078700),
      lVar6 != 0)) &&
     (lVar6 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638(lVar6,0), lVar6 != 0
     )) {
    uVar1 = *(undefined4 *)(lVar6 + 0x2c);
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060723e0);
    _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor_2b990e0
              (uVar7,0,0,uVar1,0);
    _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItem_2b9d978(uVar7,0x3ea,1,0,0);
    lVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer__get_TeamInteractionPanel_2a32544
                      ();
    if (((*(long *)(param_1 + 0x90) != 0) &&
        (lVar8 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x90),0),
        lVar8 != 0)) && (UnityEngine_Transform__get_position_5873c08(lVar8,0), lVar6 != 0)) {
      auVar15 = _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__PlayCollectAnimation_29f2dd0
                          (lVar6,uVar7,0);
      puVar2 = PTR_DAT_06071028;
      if ((bRam000000000647c9d9 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0608e1a0,auVar15._8_8_,0);
        FUN_028c25b8(PTR_DAT_060cfd10);
        FUN_028c25b8(PTR_DAT_060cfd18);
        FUN_028c25b8(PTR_DAT_060cfd20);
        FUN_028c25b8(PTR_DAT_06071028);
        bRam000000000647c9d9 = 1;
      }
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      aauStack_50[0] = auVar15;
      thunk_FUN_028d9024(aauStack_50,0);
      uVar4 = aauStack_50[0]._8_8_;
      uVar7 = aauStack_50[0]._0_8_;
      if (cRam000000000646d649 == '\0') {
        FUN_028c25b8(PTR_DAT_06071028);
        cRam000000000646d649 = '\x01';
      }
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d64a == '\0') {
        FUN_028c25b8(PTR_DAT_06071030);
        cRam000000000646d64a = '\x01';
      }
      puVar2 = PTR_DAT_06071030;
      if ((long *)uVar7 != (long *)0x0) {
        lVar6 = *(long *)uVar7;
        uVar12 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06071030) {
              puVar9 = (undefined8 *)(lVar6 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_056a113c;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(uVar7,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
        iVar5 = (*(code *)*puVar9)(uVar7,uVar4 & 0xffffffff,puVar9[1]);
        puVar3 = PTR_DAT_060cfd20;
        if (iVar5 == 0) {
          lVar6 = *(long *)PTR_DAT_060cfd20;
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            lVar6 = *(long *)puVar3;
          }
          lVar8 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
          if (lVar8 == 0) {
            if (*(int *)(lVar6 + 0xe0) == 0) {
              FUN_028c272c();
              lVar6 = *(long *)puVar3;
            }
            uVar14 = **(undefined8 **)(lVar6 + 0xb8);
            lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
            System_Action_object____ctor_3688f8c(lVar8,uVar14,*(undefined8 *)PTR_DAT_060cfd18,0);
            plVar10 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
            *plVar10 = lVar8;
            thunk_FUN_028d9024(plVar10,lVar8);
          }
          uVar14 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                             (uVar7,uVar4,*(undefined8 *)PTR_DAT_060cfd10);
          if (cRam0000000006473a1b == '\0') {
            FUN_028c25b8(PTR_DAT_06071030);
            cRam0000000006473a1b = '\x01';
          }
          lVar11 = *(long *)uVar7;
          lVar6 = *(long *)puVar2;
          uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar12 != 0) {
            piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == lVar6) {
                puVar9 = (undefined8 *)(lVar11 + (long)(*piVar13 + 1) * 0x10 + 0x138);
                goto LAB_056a12ec;
              }
              uVar12 = uVar12 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar12 != 0);
          }
          puVar9 = (undefined8 *)FUN_028afe54(uVar7,lVar6,1);
LAB_056a12ec:
          (*(code *)*puVar9)(uVar7,lVar8,uVar14,uVar4 & 0xffffffff,puVar9[1]);
          return;
        }
      }
      if (cRam000000000646d64b == '\0') {
        FUN_028c25b8(PTR_DAT_06071030);
        cRam000000000646d64b = '\x01';
      }
      if ((long *)uVar7 != (long *)0x0) {
        lVar8 = *(long *)uVar7;
        lVar6 = *(long *)puVar2;
        uVar12 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == lVar6) {
              puVar9 = (undefined8 *)(lVar8 + (long)(*piVar13 + 2) * 0x10 + 0x138);
              goto LAB_056a12c8;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(uVar7,lVar6,2);
LAB_056a12c8:
        (*(code *)*puVar9)(uVar7,uVar4 & 0xffffffff,puVar9[1]);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

