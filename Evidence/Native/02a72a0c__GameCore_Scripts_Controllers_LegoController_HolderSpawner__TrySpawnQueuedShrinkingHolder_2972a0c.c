/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$TrySpawnQueuedShrinkingHolder
void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__TrySpawnQueuedShrinkingHolder (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$TrySpawnQueuedShrinkingHolder
   void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__TrySpawnQueuedShrinkingHolder
   (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, const MethodInfo* method);
    */

void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__TrySpawnQueuedShrinkingHolder_2972a0c
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  char *pcVar8;
  long lVar9;
  long lVar10;
  undefined4 uVar11;
  undefined1 auVar12 [16];
  undefined4 uStack_44;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam000000000646dc0a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075eb8);
    FUN_028c25b8(PTR_DAT_0606d9b0);
    FUN_028c25b8(PTR_DAT_060736c8);
    FUN_028c25b8(PTR_DAT_060712c0);
    FUN_028c25b8(PTR_DAT_060734e0);
    FUN_028c25b8(PTR_DAT_060712d0);
    FUN_028c25b8(PTR_DAT_06075ec0);
    FUN_028c25b8(PTR_DAT_06075ec8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06075ed0);
    FUN_028c25b8(PTR_DAT_06075ed8);
    bRam000000000646dc0a = 1;
  }
  puVar2 = PTR_DAT_0606d8f8;
  uStack_40 = 0;
  lStack_38 = 0;
  uStack_44 = 0;
  pcVar8 = (char *)(param_1 + 0x78);
  if (*pcVar8 != '\0') {
    auVar12 = System_Nullable_ValueTuple_int__int__object____get_Value_37d0c14
                        (pcVar8,*(undefined8 *)PTR_DAT_06075ec8);
    lVar7 = auVar12._8_8_;
    *(undefined8 *)(param_1 + 0x80) = 0;
    *(undefined8 *)(param_1 + 0x88) = 0;
    pcVar8[0] = '\0';
    pcVar8[1] = '\0';
    pcVar8[2] = '\0';
    pcVar8[3] = '\0';
    pcVar8[4] = '\0';
    pcVar8[5] = '\0';
    pcVar8[6] = '\0';
    pcVar8[7] = '\0';
    _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetExtraHolderSlots_29747a4
              (param_1,&lStack_38,&uStack_40);
    lVar4 = lStack_38;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Equality_58695f4(lVar4,0,0);
    if ((uVar3 & 1) == 0) {
      if (lStack_38 != 0) {
        lVar10 = *(long *)(lStack_38 + 0x80);
        lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075ed0);
        _Project_Scripts_Data_ShrinkingHolderData___ctor_2ca0d30(lVar4,0);
        if ((lVar10 != 0) && (lVar4 != 0)) {
          *(undefined8 *)(lVar4 + 0x14) = *(undefined8 *)(lVar10 + 0x14);
          *(undefined4 *)(lVar4 + 0x24) = *(undefined4 *)(lVar10 + 0x24);
          uVar11 = *(undefined4 *)(lVar10 + 0x28);
          *(int *)(lVar4 + 0x1c) = auVar12._4_4_;
          *(int *)(lVar4 + 0x20) = auVar12._0_4_;
          *(undefined4 *)(lVar4 + 0x28) = uVar11;
          uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060712d0);
          System_Collections_Generic_List_object____ctor_35b2fbc
                    (uVar5,*(undefined8 *)PTR_DAT_060712c0);
          *(undefined8 *)(lVar4 + 0x30) = uVar5;
          thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x30),uVar5);
          lVar9 = *(long *)PTR_DAT_06075eb8;
          lVar10 = *(long *)(lVar9 + 0x38);
          if (lVar10 == 0) {
            FUN_028afdac(lVar9);
            lVar10 = *(long *)(lVar9 + 0x38);
          }
          lVar10 = *(long *)(lVar10 + 0x10);
          if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
            lVar10 = FUN_028afd50();
          }
          if (*(int *)(lVar10 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar10 = *(long *)(*(long *)(lVar9 + 0x38) + 0x10);
          if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
            lVar10 = FUN_028afd50();
          }
          *(undefined8 *)(lVar4 + 0x38) = **(undefined8 **)(lVar10 + 0xb8);
          thunk_FUN_028d9024();
          if (*(long *)(param_1 + 0x60) != 0) {
            uStack_44 = *(undefined4 *)(*(long *)(param_1 + 0x60) + 0x18);
            uVar5 = System_Int32__ToString_4eb01e8(&uStack_44,0);
            uVar5 = _GameCore_Scripts_Controllers_LegoController_HolderSpawner__CreateNewShrinkingHolder_2972f60
                              (param_1,lVar4,uVar5);
            lVar4 = *(long *)(param_1 + 0x60);
            if (lVar4 != 0) {
              lVar10 = *(long *)(lVar4 + 0x10);
              lVar9 = *(long *)PTR_DAT_060736c8;
              *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
              if (lVar10 != 0) {
                uVar1 = *(uint *)(lVar4 + 0x18);
                if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                  *(uint *)(lVar4 + 0x18) = uVar1 + 1;
                  puVar6 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar6 = uVar5;
                  thunk_FUN_028d9024(puVar6,uVar5);
                }
                else {
                  System_Collections_Generic_List_object___AddWithResize_35b37f0
                            (lVar4,uVar5,
                             *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                }
                if (lVar7 == 0) {
                  return;
                }
                (**(code **)(lVar7 + 0x18))
                          (*(undefined8 *)(lVar7 + 0x40),uVar5,*(undefined8 *)(lVar7 + 0x28));
                return;
              }
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
      FUN_028c272c();
    }
    UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)PTR_DAT_06075ed8,0);
  }
  return;
}

