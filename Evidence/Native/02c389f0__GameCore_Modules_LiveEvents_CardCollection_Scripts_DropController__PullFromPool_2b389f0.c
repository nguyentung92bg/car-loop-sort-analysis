/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$PullFromPool
System_String_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__PullFromPool (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, System_Collections_Generic_List_string__o* excludedCards, int32_t minRarity, bool onlyNewCards, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$PullFromPool
   System_String_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__PullFromPool
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this,
   System_Collections_Generic_List_string__o* excludedCards, int32_t minRarity, bool onlyNewCards,
   const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__PullFromPool_2b389f0
          (long param_1,long param_2,int param_3,uint param_4)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  int extraout_w1;
  long lVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  int iStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  long lStack_b8;
  int iStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if ((bRam000000000646eb4b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ed00);
    FUN_028c25b8(PTR_DAT_0607ed08);
    FUN_028c25b8(PTR_DAT_0607ed10);
    FUN_028c25b8(PTR_DAT_0607ed18);
    FUN_028c25b8(PTR_DAT_0607ed20);
    FUN_028c25b8(PTR_DAT_06072fc0);
    FUN_028c25b8(PTR_DAT_0607ed28);
    FUN_028c25b8(PTR_DAT_0607ed30);
    FUN_028c25b8(PTR_DAT_0607ed38);
    FUN_028c25b8(PTR_DAT_06073170);
    FUN_028c25b8(PTR_DAT_0607ed40);
    FUN_028c25b8(PTR_DAT_0607ed48);
    FUN_028c25b8(PTR_DAT_0607ed50);
    bRam000000000646eb4b = 1;
  }
  uStack_70 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_a8 = 0;
  iStack_ac = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  lStack_b8 = 0;
  lVar11 = *(long *)(param_1 + 0x30);
  if (lVar11 != 0) {
    iVar7 = *(int *)(lVar11 + 0x18);
    *(undefined4 *)(lVar11 + 0x18) = 0;
    *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
    if (0 < iVar7) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar11 + 0x10),0,iVar7,0);
    }
    lVar11 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__get_RemainingCardCounts_2b381f8
                       (param_1);
    puVar6 = PTR_DAT_0607ed48;
    puVar5 = PTR_DAT_0607ed28;
    puVar4 = PTR_DAT_0607ed18;
    puVar9 = (undefined8 *)PTR_DAT_0607ed10;
    puVar3 = PTR_DAT_0607ed08;
    puVar2 = PTR_DAT_06073170;
    if (lVar11 != 0) {
      System_Collections_Generic_Dictionary_object__int___GetEnumerator_4743d3c
                (&uStack_e0,lVar11,*(undefined8 *)PTR_DAT_0607ed00);
      iStack_e8 = 0;
      uStack_88 = uStack_d8;
      uStack_90 = uStack_e0;
      uStack_78 = uStack_c8;
      uStack_80 = uStack_d0;
      uStack_70 = uStack_c0;
LAB_02c38b78:
      uVar8 = System_Collections_Generic_Dictionary_Enumerator_object__int___MoveNext_48ad7cc
                        (&uStack_90,*(undefined8 *)puVar4);
      if ((uVar8 & 1) != 0) {
        uStack_98 = uStack_78;
        uStack_a0 = uStack_80;
        System_Collections_Generic_KeyValuePair_object__int___Deconstruct_34abf30
                  (&uStack_a0,&uStack_a8,&iStack_ac,*(undefined8 *)puVar5);
        uVar10 = uStack_a8;
        iVar7 = iStack_ac;
        if (0 < iStack_ac) {
          if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar8 = System_Collections_Generic_List_object___Contains_35b3b80
                            (param_2,uStack_a8,*(undefined8 *)puVar2);
          if ((uVar8 & 1) == 0) {
            if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar8 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                              (*(long *)(param_1 + 0x20),uVar10,&lStack_b8,*(undefined8 *)puVar3);
            if ((uVar8 & 1) != 0) {
              if (lStack_b8 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if (param_3 <= *(int *)(lStack_b8 + 0x18)) {
                if ((param_4 & 1) != 0) {
                  if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                  uVar8 = System_Collections_Generic_HashSet_object___Contains_4ad40f4
                                    (*(long *)(param_1 + 0x28),uVar10,
                                     *(undefined8 *)PTR_DAT_06072fc0);
                  if ((uVar8 & 1) != 0) goto LAB_02c38b78;
                }
                lVar11 = *(long *)(param_1 + 0x30);
                uStack_e0 = 0;
                uStack_d8 = 0;
                System_ValueTuple_object__int____ctor_3e0b4b8
                          (&uStack_e0,uVar10,iVar7,*(undefined8 *)PTR_DAT_0607ed50);
                if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                lVar12 = *(long *)(lVar11 + 0x10);
                lVar13 = *(long *)PTR_DAT_0607ed30;
                *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
                if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                uVar1 = *(uint *)(lVar11 + 0x18);
                if (uVar1 < *(uint *)(lVar12 + 0x18)) {
                  lVar12 = lVar12 + (long)(int)uVar1 * 0x10;
                  *(uint *)(lVar11 + 0x18) = uVar1 + 1;
                  puVar9 = (undefined8 *)(lVar12 + 0x20);
                  *puVar9 = uStack_e0;
                  *(undefined8 *)(lVar12 + 0x28) = uStack_d8;
                  thunk_FUN_028d9024(puVar9,0);
                }
                else {
                  System_Collections_Generic_List_ValueTuple_object__int____AddWithResize_350ccbc
                            (lVar11,uStack_e0,uStack_d8,
                             *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                }
                iStack_e8 = iVar7 + iStack_e8;
                puVar9 = (undefined8 *)PTR_DAT_0607ed10;
              }
            }
          }
        }
        goto LAB_02c38b78;
      }
      System_Collections_Generic_Dictionary_Enumerator_object__int___Dispose_48ad8f0
                (&uStack_90,*puVar9);
      if (iStack_e8 < 1) {
        return 0;
      }
      iVar7 = UnityEngine_Random__Range_58631a8(0,iStack_e8,0);
      lVar11 = *(long *)(param_1 + 0x30);
      if (lVar11 != 0) {
        iVar14 = 0;
        do {
          if (*(int *)(lVar11 + 0x18) <= iVar14) {
            return 0;
          }
          System_Collections_Generic_List_ValueTuple_object__int____get_Item_350c9a0
                    (lVar11,iVar14,*(undefined8 *)puVar6);
          iVar7 = iVar7 - extraout_w1;
          if (iVar7 < 0) {
            if (*(long *)(param_1 + 0x30) != 0) {
              uVar10 = System_Collections_Generic_List_ValueTuple_object__int____get_Item_350c9a0
                                 (*(long *)(param_1 + 0x30),iVar14,*(undefined8 *)puVar6);
              return uVar10;
            }
            break;
          }
          lVar11 = *(long *)(param_1 + 0x30);
          iVar14 = iVar14 + 1;
        } while (lVar11 != 0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

