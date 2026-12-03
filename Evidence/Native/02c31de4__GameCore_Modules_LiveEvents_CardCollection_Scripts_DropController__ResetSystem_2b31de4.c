/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$ResetSystem
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__ResetSystem (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$ResetSystem
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__ResetSystem
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__ResetSystem_2b31de4
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__SetUpPacks_2b38494();
  if ((bRam000000000646eb47 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ecc0);
    FUN_028c25b8(PTR_DAT_0607ecc8);
    FUN_028c25b8(PTR_DAT_06072ff0);
    FUN_028c25b8(PTR_DAT_0607ecd0);
    FUN_028c25b8(PTR_DAT_06072860);
    FUN_028c25b8(PTR_DAT_06074240);
    FUN_028c25b8(PTR_DAT_06072888);
    FUN_028c25b8(PTR_DAT_06074248);
    bRam000000000646eb47 = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    System_Collections_Generic_Dictionary_object__object___Clear_474e104
              (*(long *)(param_1 + 0x20),*(undefined8 *)PTR_DAT_0607ecc0);
    if ((((*(long *)(param_1 + 0x28) != 0) &&
         (System_Collections_Generic_HashSet_object___Clear_4ad4094
                    (*(long *)(param_1 + 0x28),*(undefined8 *)PTR_DAT_0607ecd0),
         *(long *)(param_1 + 0x10) != 0)) &&
        (lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                           (), puVar4 = PTR_DAT_0607ecc8, puVar3 = PTR_DAT_06074248,
        puVar2 = PTR_DAT_06072ff0, puVar1 = PTR_DAT_06072888, lVar5 != 0)) &&
       (lVar5 = *(long *)(lVar5 + 0x18), lVar5 != 0)) {
      if (0 < *(int *)(lVar5 + 0x18)) {
        iVar9 = 0;
        do {
          lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar5,iVar9,*(undefined8 *)puVar3);
          if ((lVar6 == 0) || (lVar7 = *(long *)(lVar6 + 0x18), lVar7 == 0)) goto LAB_02c3876c;
          iVar10 = 0;
          while (iVar10 < *(int *)(lVar7 + 0x18)) {
            lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                              (lVar7,iVar10,*(undefined8 *)puVar1);
            if ((lVar7 == 0) || (*(long *)(param_1 + 0x20) == 0)) goto LAB_02c3876c;
            System_Collections_Generic_Dictionary_object__object___set_Item_474df68
                      (*(long *)(param_1 + 0x20),*(undefined8 *)(lVar7 + 0x10),lVar7,
                       *(undefined8 *)puVar4);
            uVar8 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__get_IsCollected_2b7984c
                              (lVar7,0);
            if ((uVar8 & 1) != 0) {
              if (*(long *)(param_1 + 0x28) == 0) goto LAB_02c3876c;
              System_Collections_Generic_HashSet_object___Add_4ad4be4
                        (*(long *)(param_1 + 0x28),*(undefined8 *)(lVar7 + 0x10),
                         *(undefined8 *)puVar2);
            }
            lVar7 = *(long *)(lVar6 + 0x18);
            iVar10 = iVar10 + 1;
            if (lVar7 == 0) goto LAB_02c3876c;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < *(int *)(lVar5 + 0x18));
      }
      return;
    }
  }
LAB_02c3876c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

