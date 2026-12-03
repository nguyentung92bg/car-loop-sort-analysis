/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$PullRandomCards
System_ValueTuple_List_string___bool__o _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__PullRandomCards (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, int32_t packType, System_Nullable_int__o cardCount, int32_t minNewCardCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$PullRandomCards
   System_ValueTuple_List_string___bool__o
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__PullRandomCards
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, int32_t packType,
   System_Nullable_int__o cardCount, int32_t minNewCardCount, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__PullRandomCards_2b32514
          (long param_1,undefined4 param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_58;
  
  uStack_58 = param_3;
  if ((bRam000000000646eb4a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e968);
    FUN_028c25b8(PTR_DAT_0606def8);
    FUN_028c25b8(PTR_DAT_06073378);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606ded8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    FUN_028c25b8(PTR_DAT_0607e970);
    bRam000000000646eb4a = 1;
  }
  lStack_78 = 0;
  if (*(long *)(param_1 + 0x18) != 0) {
    uVar9 = System_Collections_Generic_Dictionary_Int32Enum__object___TryGetValue_46f94d4
                      (*(long *)(param_1 + 0x18),param_2,&lStack_78,*(undefined8 *)PTR_DAT_0607e968)
    ;
    if ((uVar9 & 1) == 0) {
      lVar10 = 0;
      uVar12 = *(undefined8 *)PTR_DAT_0607e970;
      uVar8 = 0;
LAB_02c328a8:
      uStack_68 = 0;
      uStack_70 = 0;
      System_ValueTuple_object__bool____ctor_3e0a690(&uStack_70,lVar10,uVar8,uVar12);
      auVar3._8_8_ = uStack_68;
      auVar3._0_8_ = uStack_70;
      return auVar3;
    }
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__UpdateCollectedCards_2b38770
              (param_1);
    if ((char)uStack_58 == '\0') {
      if (lStack_78 == 0) goto LAB_02c32820;
      uVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_PackInfo__get_TotalDropCount_2b79634
                        (lStack_78,0);
      System_Nullable_int____ctor_37d569c(&uStack_58,uVar6,*(undefined8 *)PTR_DAT_0606d978);
    }
    puVar5 = PTR_DAT_0606e3c0;
    iVar7 = System_Nullable_int___get_Value_37d56b4(&uStack_58,*(undefined8 *)PTR_DAT_0606e3c0);
    if (iVar7 <= param_4) {
      param_4 = iVar7;
    }
    uVar6 = System_Nullable_int___get_Value_37d56b4(&uStack_58,*(undefined8 *)puVar5);
    lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606ded8);
    System_Collections_Generic_List_object____ctor_35b302c
              (lVar10,uVar6,*(undefined8 *)PTR_DAT_06073378);
    puVar4 = PTR_DAT_0606def8;
    if (lStack_78 != 0) {
      uVar8 = 0;
      while (lVar13 = *(long *)(lStack_78 + 0x18), lVar13 != 0) {
        if ((int)*(uint *)(lVar13 + 0x18) <= (int)uVar8) {
          uVar8 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__TryToApplyPity_2b38e24
                            (param_1,param_2,lVar10);
          _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__ConsumeFromPool_2b390a4
                    (param_1,lVar10);
          uVar6 = System_Nullable_int___get_Value_37d56b4(&uStack_58,*(undefined8 *)puVar5);
          _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__FillWithFallbackCards_2b391c4
                    (param_1,lVar10,uVar6);
          if (lVar10 != 0) {
            if (*(int *)(lVar10 + 0x18) < 1) {
              lVar10 = 0;
            }
            uVar8 = uVar8 & 1;
            uVar12 = *(undefined8 *)PTR_DAT_0607e970;
            goto LAB_02c328a8;
          }
          break;
        }
        if (*(uint *)(lVar13 + 0x18) <= uVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar13 = *(long *)(lVar13 + (long)(int)uVar8 * 8 + 0x20);
        iVar7 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__GetNewCardCount_2b38910
                          (param_1,lVar10);
        if (lVar13 == 0) break;
        iVar16 = *(int *)(lVar13 + 0x14);
        iVar1 = param_4 - iVar7;
        if (iVar16 <= param_4 - iVar7) {
          iVar1 = iVar16;
        }
        if (iVar1 < 1) {
          iVar7 = 0;
        }
        else {
          iVar16 = 0;
          do {
            lVar11 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__PullFromPool_2b389f0
                               (param_1,lVar10,*(undefined4 *)(lVar13 + 0x10),1);
            iVar7 = iVar16;
            if (lVar11 == 0) break;
            if (lVar10 == 0) goto LAB_02c32820;
            lVar14 = *(long *)(lVar10 + 0x10);
            lVar15 = *(long *)puVar4;
            *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
            if (lVar14 == 0) goto LAB_02c32820;
            uVar2 = *(uint *)(lVar10 + 0x18);
            if (uVar2 < *(uint *)(lVar14 + 0x18)) {
              *(uint *)(lVar10 + 0x18) = uVar2 + 1;
              *(long *)(lVar14 + (long)(int)uVar2 * 8 + 0x20) = lVar11;
              thunk_FUN_028d9024();
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar10,lVar11,
                         *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
            }
            iVar16 = iVar16 + 1;
            iVar7 = iVar1;
          } while (iVar1 != iVar16);
          iVar16 = *(int *)(lVar13 + 0x14);
        }
        while ((iVar7 < iVar16 &&
               ((lVar11 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__PullFromPool_2b389f0
                                    (param_1,lVar10,*(undefined4 *)(lVar13 + 0x10),0), lVar11 != 0
                || (lVar11 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__PullFromPool_2b389f0
                                       (param_1,lVar10,1,0), lVar11 != 0))))) {
          if (lVar10 == 0) goto LAB_02c32820;
          lVar14 = *(long *)(lVar10 + 0x10);
          lVar15 = *(long *)puVar4;
          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
          if (lVar14 == 0) goto LAB_02c32820;
          uVar2 = *(uint *)(lVar10 + 0x18);
          if (uVar2 < *(uint *)(lVar14 + 0x18)) {
            *(uint *)(lVar10 + 0x18) = uVar2 + 1;
            *(long *)(lVar14 + (long)(int)uVar2 * 8 + 0x20) = lVar11;
            thunk_FUN_028d9024();
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar10,lVar11,
                       *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
          }
          iVar16 = *(int *)(lVar13 + 0x14);
          iVar7 = iVar7 + 1;
        }
        uVar8 = uVar8 + 1;
        if (lStack_78 == 0) break;
      }
    }
  }
LAB_02c32820:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

