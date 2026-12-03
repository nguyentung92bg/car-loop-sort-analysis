/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$CheckInventoryItemAvailabilities
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__CheckInventoryItemAvailabilities (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b53424) */
/* WARNING: Removing unreachable block (ram,0x02b5332c) */
/* WARNING: Removing unreachable block (ram,0x02b53330) */
/* WARNING: Removing unreachable block (ram,0x02b533ec) */
/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$CheckInventoryItemAvailabilities
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__CheckInventoryItemAvailabilities
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__CheckInventoryItemAvailabilities_2a52ff8
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  bool bVar9;
  int iVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  long lStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  puVar3 = PTR_DAT_0607aed0;
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e3f1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607aed0);
    FUN_028c25b8(PTR_DAT_06074a48);
    FUN_028c25b8(PTR_DAT_0607ae38);
    FUN_028c25b8(PTR_DAT_0607ae40);
    FUN_028c25b8(PTR_DAT_0607ae78);
    FUN_028c25b8(PTR_DAT_0607ae80);
    FUN_028c25b8(PTR_DAT_0607ae48);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b52f6c with catch @ 02b53090
                        */
    FUN_028c25b8(PTR_DAT_0607ae50);
    FUN_028c25b8(PTR_DAT_0607ae58);
                    /* try { // try from 02b530a8 to 02c530ab has its CatchHandler @ 02b530d4 */
    FUN_028c25b8(PTR_DAT_0607ae88);
                    /* try { // try from 02b530ac to 02c530e3 has its CatchHandler @ 02b52e9c */
    FUN_028c25b8(PTR_DAT_0607ae60);
    FUN_028c25b8(PTR_DAT_0607ae68);
    FUN_028c25b8(PTR_DAT_0607ae90);
                    /* catch() { ... } // from try @ 02b530a8 with catch @ 02b530d4 */
    FUN_028c25b8(PTR_DAT_0607ae70);
                    /* try { // try from 02b530e4 to 02c530eb has its CatchHandler @ 02b53100 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02b530ec to 02c530f7 has its CatchHandler @ 02b52e9c */
    bRam000000000646e3f1 = 1;
  }
                    /* try { // try from 02b530f8 to 02c530ff has its CatchHandler @ 02b53100 */
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b530e4 with catch @ 02b53100
                       catch(type#2 @ 00000000) { ... } // from try @ 02b530f8 with catch @ 02b53100
                        */
  uStack_a0 = 0;
  uStack_98 = 0;
  lStack_90 = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  lStack_b0 = 0;
  uVar11 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                     (param_1,*(undefined8 *)puVar3);
  lVar13 = *(long *)puVar2;
  if (*(int *)(lVar13 + 0xe0) == 0) {
    FUN_028c272c(lVar13);
  }
  uVar12 = UnityEngine_Object__op_Implicit_586c418(uVar11,0);
  if ((uVar12 & 1) == 0) {
    return;
  }
  lVar13 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                     (param_1,*(undefined8 *)puVar3);
  if (lVar13 != 0) {
    if (*(long *)(lVar13 + 0x50) == 0) {
      return;
    }
    lVar13 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
    if (lVar13 != 0) {
      uVar12 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_HasEvent_2cc2fe8
                         (lVar13,0);
      if ((uVar12 & 1) == 0) {
        bVar9 = false;
      }
      else {
        if (*(long *)(param_1 + 0x20) == 0) goto LAB_02b5341c;
        iVar1 = *(int *)(*(long *)(param_1 + 0x20) + 0x80);
        lVar13 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
        if (lVar13 == 0) goto LAB_02b5341c;
        iVar10 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_ScheduleID_2cc3070
                           (lVar13,0);
        bVar9 = iVar1 == iVar10;
      }
      lVar13 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                         (param_1,*(undefined8 *)puVar3);
      if ((lVar13 != 0) && (*(long *)(lVar13 + 0x50) != 0)) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_d8,*(long *)(lVar13 + 0x50),*(undefined8 *)PTR_DAT_0607ae70);
        puVar8 = PTR_DAT_0607ae90;
        puVar7 = PTR_DAT_0607ae80;
        puVar6 = PTR_DAT_0607ae68;
        puVar5 = PTR_DAT_0607ae50;
        puVar4 = PTR_DAT_0607ae48;
        puVar3 = PTR_DAT_0607ae40;
        uStack_78 = uStack_d0;
        uStack_80 = uStack_d8;
        lStack_70 = lStack_c8;
        while( true ) {
          uVar12 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_80,*(undefined8 *)puVar4);
          lVar13 = lStack_70;
          if ((uVar12 & 1) == 0) {
            System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                      (&uStack_80,*(undefined8 *)PTR_DAT_0607ae38);
            return;
          }
          if (lStack_70 == 0) break;
          if (*(long *)(lStack_70 + 0x18) != 0) {
            System_Collections_Generic_List_object___GetEnumerator_35b4388
                      (&uStack_d8,*(long *)(lStack_70 + 0x18),*(undefined8 *)puVar6);
            uStack_98 = uStack_d0;
            uStack_a0 = uStack_d8;
            lStack_90 = lStack_c8;
            while (uVar12 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                      (&uStack_a0,*(undefined8 *)puVar5), (uVar12 & 1) != 0) {
              if (lStack_90 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if ((*(char *)(lStack_90 + 0x20) == '\0') && (*(long *)(lStack_90 + 0x18) != 0)) {
                _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__CheckItemAvailabilities_2ba2b4c
                          (*(long *)(lStack_90 + 0x18),0);
              }
            }
            System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                      (&uStack_a0,*(undefined8 *)puVar3);
          }
          if (!bVar9) {
            uVar11 = *(undefined8 *)(lVar13 + 0x20);
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar12 = UnityEngine_Object__op_Implicit_586c418(uVar11,0);
            if ((uVar12 & 1) != 0) {
              lVar13 = *(long *)(lVar13 + 0x20);
              if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              lVar13 = *(long *)(lVar13 + 0x18);
              if (lVar13 != 0) {
                System_Collections_Generic_List_object___GetEnumerator_35b4388
                          (&uStack_d8,lVar13,*(undefined8 *)puVar8);
                uStack_b8 = uStack_d0;
                uStack_c0 = uStack_d8;
                lStack_b0 = lStack_c8;
                while (uVar12 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                          (&uStack_c0,*(undefined8 *)puVar7), (uVar12 & 1) != 0) {
                  if (lStack_b0 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                  if (*(long *)(lStack_b0 + 0x18) != 0) {
                    _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__CheckItemAvailabilities_2ba2b4c
                              (*(long *)(lStack_b0 + 0x18),0);
                  }
                }
                System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                          (&uStack_c0,*(undefined8 *)PTR_DAT_0607ae78);
              }
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
LAB_02b5341c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

