/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$IsUnitIDExpectedByAnotherHolder
bool _Project_Scripts_Gameplay_Items_Holder_Holder__IsUnitIDExpectedByAnotherHolder (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* gameUnitID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x03222834) */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$IsUnitIDExpectedByAnotherHolder
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__IsUnitIDExpectedByAnotherHolder
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* gameUnitID, const MethodInfo* method); */

byte _Project_Scripts_Gameplay_Items_Holder_Holder__IsUnitIDExpectedByAnotherHolder_2b6f538
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  int iVar8;
  ulong uVar9;
  int *piVar10;
  
  puVar1 = PTR_DAT_0607ff80;
                    /* try { // try from 02c6f53c to 02d6f53f has its CatchHandler @ 02c6fc6c */
                    /* try { // try from 02c6f544 to 02d6f54f has its CatchHandler @ 02c6fc88 */
  if ((bRam000000000646ed0c & 1) == 0) {
                    /* try { // try from 02c6f560 to 02d6f607 has its CatchHandler @ 02c6fcc0 */
    FUN_028c25b8(PTR_DAT_0607ff88);
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_06071610);
    FUN_028c25b8(PTR_DAT_0607ff90);
    FUN_028c25b8(PTR_DAT_0607ff80);
    bRam000000000646ed0c = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  if (lVar3 != 0) {
    *(undefined8 *)(lVar3 + 0x10) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x10),param_1);
    *(undefined8 *)(lVar3 + 0x18) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x18),param_2);
    lVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_GameplayController_2b6c8f8();
    puVar1 = PTR_DAT_0607ff90;
    if ((lVar4 != 0) && (*(long *)(lVar4 + 0x40) != 0)) {
      lVar4 = *(long *)(*(long *)(lVar4 + 0x40) + 0x30);
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071610);
                    /* try { // try from 02c6f614 to 02d6f693 has its CatchHandler @ 02c70dbc */
      System_Predicate_object____ctor_3873ed0(uVar5,lVar3,*(undefined8 *)puVar1,0);
      puVar1 = PTR_DAT_0607ff88;
      if (lVar4 != 0) {
        plVar6 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                   (lVar4,uVar5,*(undefined8 *)PTR_DAT_060715f0);
        lVar3 = *(long *)puVar1;
        if (*(long *)(lVar3 + 0x38) == 0) {
          FUN_028c25b8(PTR_DAT_0606da20);
          FUN_028c25b8(PTR_DAT_0606e130);
          if (*(long *)(lVar3 + 0x38) == 0) {
            FUN_028afdac(lVar3);
          }
        }
        if (plVar6 == (long *)0x0) {
          uVar5 = thunk_FUN_0284d920(PTR_DAT_06073d30);
          uVar5 = System_Linq_Error__ArgumentNull_514ccb4(uVar5,0);
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar5,lVar3);
        }
        lVar3 = **(long **)(lVar3 + 0x38);
        if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
          lVar3 = FUN_028afd50(lVar3);
        }
        lVar4 = *plVar6;
        uVar9 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == lVar3) {
              puVar7 = (undefined8 *)(lVar4 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_03222708;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar6,lVar3,0);
LAB_03222708:
        plVar6 = (long *)(*(code *)*puVar7)(plVar6,puVar7[1]);
        if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar3 = *plVar6;
        uVar9 = (ulong)*(ushort *)(lVar3 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0606e130) {
              puVar7 = (undefined8 *)(lVar3 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_03222770;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_0606e130,0);
LAB_03222770:
        bVar2 = (*(code *)*puVar7)(plVar6,puVar7[1]);
        iVar8 = 6;
        if ((bVar2 & 1) == 0) {
          iVar8 = 7;
        }
        if (plVar6 != (long *)0x0) {
          lVar3 = *plVar6;
          uVar9 = (ulong)*(ushort *)(lVar3 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0606da20) {
                puVar7 = (undefined8 *)(lVar3 + (long)*piVar10 * 0x10 + 0x138);
                goto LAB_032227e8;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_0606da20,0);
LAB_032227e8:
          (*(code *)*puVar7)(plVar6,puVar7[1]);
        }
        return iVar8 == 6 & bVar2;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

