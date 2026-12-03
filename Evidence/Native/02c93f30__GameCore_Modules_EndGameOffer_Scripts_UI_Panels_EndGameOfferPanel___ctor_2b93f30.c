/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$.ctor
void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel___ctor (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$.ctor
   void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel___ctor
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel___ctor_2b93f30(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  puVar5 = PTR_DAT_06080a58;
  puVar4 = PTR_DAT_06080a50;
  puVar3 = PTR_DAT_06080a48;
  puVar2 = PTR_DAT_06080a40;
  if ((bRam000000000646ee75 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080a60);
    FUN_028c25b8(PTR_DAT_06080a68);
    FUN_028c25b8(PTR_DAT_06080a58);
    FUN_028c25b8(PTR_DAT_06080a48);
    FUN_028c25b8(PTR_DAT_06080a40);
    FUN_028c25b8(PTR_DAT_06080a50);
    FUN_028c25b8(PTR_DAT_06080a70);
    FUN_028c25b8(PTR_DAT_06080a78);
    FUN_028c25b8(PTR_DAT_06080a80);
    FUN_028c25b8(PTR_DAT_06080a88);
    bRam000000000646ee75 = 1;
  }
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_ValueTuple_bool__object__object_____ctor_351db2c
            (lVar8,*(undefined8 *)puVar3);
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_List_Int32Enum____ctor_358d734(lVar9,*(undefined8 *)puVar5);
  puVar2 = PTR_DAT_06080a68;
  if (lVar9 != 0) {
    lVar10 = *(long *)(lVar9 + 0x10);
    lVar11 = *(long *)PTR_DAT_06080a68;
    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
    puVar6 = PTR_DAT_06080a88;
    puVar3 = PTR_DAT_06080a70;
    if (lVar10 != 0) {
      uVar1 = *(uint *)(lVar9 + 0x18);
      if (uVar1 < *(uint *)(lVar10 + 0x18)) {
        *(uint *)(lVar9 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar10 + (long)(int)uVar1 * 4 + 0x20) = 0;
      }
      else {
        System_Collections_Generic_List_Int32Enum___AddWithResize_358df88
                  (lVar9,0,*(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
      }
      uStack_a8 = 0;
      uStack_a0 = 0;
      uStack_98 = 0;
      System_ValueTuple_bool__object__object____ctor_3e1a1f4
                (&uStack_a8,1,lVar9,*(undefined8 *)puVar6,*(undefined8 *)puVar3);
      puVar6 = PTR_DAT_06080a60;
      if (lVar8 != 0) {
        uStack_88 = uStack_a0;
        uStack_90 = uStack_a8;
        uStack_80 = uStack_98;
        lVar9 = *(long *)(lVar8 + 0x10);
        lVar10 = *(long *)PTR_DAT_06080a60;
        *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
        if (lVar9 != 0) {
          uVar1 = *(uint *)(lVar8 + 0x18);
          if (uVar1 < *(uint *)(lVar9 + 0x18)) {
            *(uint *)(lVar8 + 0x18) = uVar1 + 1;
            lVar9 = lVar9 + (long)(int)uVar1 * 0x18;
            *(undefined8 *)(lVar9 + 0x30) = uStack_98;
            *(undefined8 *)(lVar9 + 0x28) = uStack_a0;
            *(undefined8 *)(lVar9 + 0x20) = uStack_a8;
            thunk_FUN_028d9024(lVar9 + 0x28,0);
          }
          else {
            uStack_68 = uStack_a0;
            uStack_70 = uStack_a8;
            uStack_60 = uStack_98;
            System_Collections_Generic_List_ValueTuple_bool__object__object____AddWithResize_351e44c
                      (lVar8,&uStack_70,
                       *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
          }
          lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
          System_Collections_Generic_List_Int32Enum____ctor_358d734(lVar9,*(undefined8 *)puVar5);
          if (lVar9 != 0) {
            lVar10 = *(long *)(lVar9 + 0x10);
            lVar11 = *(long *)puVar2;
            *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
            puVar7 = PTR_DAT_06080a80;
            if (lVar10 != 0) {
              uVar1 = *(uint *)(lVar9 + 0x18);
              if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                *(undefined4 *)(lVar10 + (long)(int)uVar1 * 4 + 0x20) = 1;
              }
              else {
                System_Collections_Generic_List_Int32Enum___AddWithResize_358df88
                          (lVar9,1,*(undefined8 *)
                                    (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
              }
              uStack_c0 = 0;
              uStack_b8 = 0;
              uStack_b0 = 0;
              System_ValueTuple_bool__object__object____ctor_3e1a1f4
                        (&uStack_c0,1,lVar9,*(undefined8 *)puVar7,*(undefined8 *)puVar3);
              lVar10 = *(long *)puVar6;
              uStack_88 = uStack_b8;
              uStack_90 = uStack_c0;
              uStack_80 = uStack_b0;
              lVar9 = *(long *)(lVar8 + 0x10);
              *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
              if (lVar9 != 0) {
                uVar1 = *(uint *)(lVar8 + 0x18);
                if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                  *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                  lVar9 = lVar9 + (long)(int)uVar1 * 0x18;
                  *(undefined8 *)(lVar9 + 0x30) = uStack_b0;
                  *(undefined8 *)(lVar9 + 0x28) = uStack_b8;
                  *(undefined8 *)(lVar9 + 0x20) = uStack_c0;
                  thunk_FUN_028d9024(lVar9 + 0x28,0);
                }
                else {
                  uStack_68 = uStack_b8;
                  uStack_70 = uStack_c0;
                  uStack_60 = uStack_b0;
                  System_Collections_Generic_List_ValueTuple_bool__object__object____AddWithResize_351e44c
                            (lVar8,&uStack_70,
                             *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                }
                lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                System_Collections_Generic_List_Int32Enum____ctor_358d734
                          (lVar9,*(undefined8 *)puVar5);
                if (lVar9 != 0) {
                  lVar10 = *(long *)(lVar9 + 0x10);
                  lVar11 = *(long *)puVar2;
                  *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                  if (lVar10 != 0) {
                    uVar1 = *(uint *)(lVar9 + 0x18);
                    if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                      *(undefined4 *)(lVar10 + (long)(int)uVar1 * 4 + 0x20) = 0;
                      *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                    }
                    else {
                      System_Collections_Generic_List_Int32Enum___AddWithResize_358df88
                                (lVar9,0,*(undefined8 *)
                                          (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                      lVar10 = *(long *)(lVar9 + 0x10);
                      lVar11 = *(long *)puVar2;
                      *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                      if (lVar10 == 0) goto LAB_02c94434;
                    }
                    puVar2 = PTR_DAT_06080a78;
                    uVar1 = *(uint *)(lVar9 + 0x18);
                    if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                      *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                      *(undefined4 *)(lVar10 + (long)(int)uVar1 * 4 + 0x20) = 1;
                    }
                    else {
                      System_Collections_Generic_List_Int32Enum___AddWithResize_358df88
                                (lVar9,1,*(undefined8 *)
                                          (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                    }
                    uStack_d8 = 0;
                    uStack_d0 = 0;
                    uStack_c8 = 0;
                    System_ValueTuple_bool__object__object____ctor_3e1a1f4
                              (&uStack_d8,1,lVar9,*(undefined8 *)puVar2,*(undefined8 *)puVar3);
                    lVar10 = *(long *)puVar6;
                    uStack_88 = uStack_d0;
                    uStack_90 = uStack_d8;
                    uStack_80 = uStack_c8;
                    lVar9 = *(long *)(lVar8 + 0x10);
                    *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                    if (lVar9 != 0) {
                      uVar1 = *(uint *)(lVar8 + 0x18);
                      if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                        *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                        lVar9 = lVar9 + (long)(int)uVar1 * 0x18;
                        *(undefined8 *)(lVar9 + 0x30) = uStack_c8;
                        *(undefined8 *)(lVar9 + 0x28) = uStack_d0;
                        *(undefined8 *)(lVar9 + 0x20) = uStack_d8;
                        thunk_FUN_028d9024(lVar9 + 0x28,0);
                      }
                      else {
                        uStack_68 = uStack_d0;
                        uStack_70 = uStack_d8;
                        uStack_60 = uStack_c8;
                        System_Collections_Generic_List_ValueTuple_bool__object__object____AddWithResize_351e44c
                                  (lVar8,&uStack_70,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                      }
                      *(long *)(param_1 + 200) = lVar8;
                      thunk_FUN_028d9024((long *)(param_1 + 200),lVar8);
                      _GameCore_Scripts_UI_Panel_FullScreenPanel___ctor_2d23a64(param_1,0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_02c94434:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

