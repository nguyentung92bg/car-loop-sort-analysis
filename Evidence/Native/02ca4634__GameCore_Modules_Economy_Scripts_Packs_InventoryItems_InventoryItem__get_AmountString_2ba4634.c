/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.InventoryItem$$get_AmountString
System_String_o* _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_AmountString (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e0f514) */
/* WARNING: Removing unreachable block (ram,0x02e0f52c) */
/* WARNING: Removing unreachable block (ram,0x02e0f534) */
/* WARNING: Removing unreachable block (ram,0x02e0f544) */
/* WARNING: Removing unreachable block (ram,0x02e0f54c) */
/* WARNING: Removing unreachable block (ram,0x02e0f568) */
/* WARNING: Removing unreachable block (ram,0x02e0f504) */
/* WARNING: Removing unreachable block (ram,0x02e0eefc) */
/* WARNING: Removing unreachable block (ram,0x02e0f570) */
/* WARNING: Removing unreachable block (ram,0x02e0f588) */
/* WARNING: Removing unreachable block (ram,0x02e0f590) */
/* WARNING: Removing unreachable block (ram,0x02e0f5a0) */
/* WARNING: Removing unreachable block (ram,0x02e0f5a8) */
/* WARNING: Removing unreachable block (ram,0x02e0f5c4) */
/* WARNING: Removing unreachable block (ram,0x02e0f5e0) */
/* WARNING: Removing unreachable block (ram,0x02e0f5e4) */
/* WARNING: Removing unreachable block (ram,0x02e0f5f8) */
/* WARNING: Removing unreachable block (ram,0x02e0f5fc) */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.InventoryItem$$get_AmountString
   System_String_o*
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_AmountString
   (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_AmountString_2ba4634
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long *plVar10;
  int iStack_38;
  int aiStack_34 [3];
  
  if ((bRam000000000646ef00 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607cb28);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646ef00 = 1;
  }
  iVar3 = *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x14) == 0) {
    plVar5 = (long *)PTR_DAT_0606e300;
    if (*(int *)(param_1 + 0x10) != 0) {
      plVar5 = (long *)PTR_DAT_0607cb28;
    }
    lVar6 = *plVar5;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar1 = PTR_DAT_0606da70;
    if ((bRam000000000646fb3e & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060711c8,lVar6,0);
      FUN_028c25b8(PTR_DAT_0606e950);
      FUN_028c25b8(PTR_DAT_0606da70);
      bRam000000000646fb3e = 1;
    }
    plVar5 = (long *)FUN_028c269c(*(undefined8 *)puVar1,2);
    if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((lVar6 != 0) &&
       (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0)) {
LAB_02e0fc8c:
      uVar9 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar9,0);
    }
    puVar1 = PTR_DAT_0606e950;
    if ((int)plVar5[3] != 0) {
      plVar5[4] = lVar6;
      thunk_FUN_028d9024(plVar5 + 4,lVar6);
      lVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&stack0xffffffffffffffdc);
      if ((lVar6 != 0) &&
         (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
      goto LAB_02e0fc8c;
      puVar1 = PTR_DAT_060711c8;
      if (1 < *(uint *)(plVar5 + 3)) {
        plVar5[5] = lVar6;
        thunk_FUN_028d9024(plVar5 + 5,lVar6);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar5);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06070ff8;
  if ((bRam000000000646fb3b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,0,0,0);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646fb3b = 1;
  }
  puVar2 = PTR_DAT_060711c8;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  System_TimeSpan__FromSeconds_4eca0dc((double)iVar3,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  puVar1 = PTR_DAT_06070ff8;
  if ((bRam000000000646fb3d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e818);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06070ff8);
    FUN_028c25b8(PTR_DAT_06089aa8);
    FUN_028c25b8(PTR_DAT_06076af8);
    FUN_028c25b8(PTR_DAT_06089af8);
    FUN_028c25b8(PTR_DAT_0607f8a0);
    FUN_028c25b8(PTR_DAT_06089ab0);
    FUN_028c25b8(PTR_DAT_06089ab8);
    FUN_028c25b8(PTR_DAT_06089ad0);
    FUN_028c25b8(PTR_DAT_06089ad8);
    FUN_028c25b8(PTR_DAT_06089ae0);
    FUN_028c25b8(PTR_DAT_06089b00);
    FUN_028c25b8(PTR_DAT_06089ae8);
    FUN_028c25b8(PTR_DAT_06089af0);
    FUN_028c25b8(PTR_DAT_06089b08);
    bRam000000000646fb3d = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar3 = System_TimeSpan__get_Days_4ec9a24(&stack0xffffffffffffffd8,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  iVar4 = System_TimeSpan__get_Days_4ec9a24(&stack0xffffffffffffffd8,0);
  if (iVar3 < 8) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar3 = System_TimeSpan__get_Hours_4ec9a50(&stack0xffffffffffffffd8,0);
    if (iVar4 < 1) {
      if (iVar3 < 1) {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        iVar3 = System_TimeSpan__get_Minutes_4ec9a94(&stack0xffffffffffffffd8,0);
        if (iVar3 < 1) {
          plVar5 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar1);
          }
          aiStack_34[0] = System_TimeSpan__get_Seconds_4ec9adc(&stack0xffffffffffffffd8,0);
          lVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,aiStack_34);
          if (plVar5 == (long *)0x0) goto LAB_02e0f940;
          if ((lVar6 != 0) &&
             (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
          goto LAB_02e0f934;
          if ((int)plVar5[3] == 0) goto LAB_02e0f930;
          plVar5[4] = lVar6;
          thunk_FUN_028d9024(plVar5 + 4,lVar6);
          plVar8 = (long *)PTR_DAT_06089b08;
          plVar10 = (long *)PTR_DAT_06089af8;
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c();
            plVar8 = (long *)PTR_DAT_06089b08;
            plVar10 = (long *)PTR_DAT_06089af8;
          }
        }
        else {
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          iVar3 = System_TimeSpan__get_Seconds_4ec9adc(&stack0xffffffffffffffd8,0);
          if (0 < iVar3) {
            plVar5 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,5);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar1);
            }
            aiStack_34[0] = System_TimeSpan__get_Minutes_4ec9a94(&stack0xffffffffffffffd8,0);
            puVar1 = PTR_DAT_0606e950;
            lVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,aiStack_34);
            if (plVar5 == (long *)0x0) goto LAB_02e0f940;
            if ((lVar6 != 0) &&
               (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
            goto LAB_02e0f934;
            if ((int)plVar5[3] == 0) goto LAB_02e0f930;
            plVar5[4] = lVar6;
            thunk_FUN_028d9024(plVar5 + 4,lVar6);
            if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
              FUN_028c272c();
            }
            lVar6 = *(long *)PTR_DAT_06089ae8;
            if (*(long *)PTR_DAT_06089af0 != 0) {
              lVar6 = *(long *)PTR_DAT_06089af0;
            }
            if ((lVar6 != 0) &&
               (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
            goto LAB_02e0f934;
            if (*(uint *)(plVar5 + 3) < 2) goto LAB_02e0f930;
            plVar5[5] = lVar6;
            thunk_FUN_028d9024(plVar5 + 5,lVar6);
            puVar2 = PTR_DAT_06076af8;
            if (*(long *)PTR_DAT_06076af8 == 0) {
              lVar6 = 0;
            }
            else {
              lVar6 = thunk_FUN_0287a254(*(long *)PTR_DAT_06076af8,*(undefined8 *)(*plVar5 + 0x40));
              if (lVar6 == 0) goto LAB_02e0f934;
              lVar6 = *(long *)puVar2;
            }
            if (*(uint *)(plVar5 + 3) < 3) goto LAB_02e0f930;
            plVar5[6] = lVar6;
            thunk_FUN_028d9024();
            iStack_38 = System_TimeSpan__get_Seconds_4ec9adc(&stack0xffffffffffffffd8,0);
            lVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_38);
            if ((lVar6 != 0) &&
               (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
            goto LAB_02e0f934;
            if (*(uint *)(plVar5 + 3) < 4) goto LAB_02e0f930;
            plVar5[7] = lVar6;
            thunk_FUN_028d9024(plVar5 + 7,lVar6);
            plVar8 = (long *)PTR_DAT_06089ab8;
            plVar10 = (long *)PTR_DAT_06089aa8;
            goto LAB_02e0f1e8;
          }
          plVar5 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar1);
          }
          aiStack_34[0] = System_TimeSpan__get_Minutes_4ec9a94(&stack0xffffffffffffffd8,0);
          lVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,aiStack_34);
          if (plVar5 == (long *)0x0) goto LAB_02e0f940;
          if ((lVar6 != 0) &&
             (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
          goto LAB_02e0f934;
          if ((int)plVar5[3] == 0) goto LAB_02e0f930;
          plVar5[4] = lVar6;
          thunk_FUN_028d9024(plVar5 + 4,lVar6);
          plVar8 = (long *)PTR_DAT_06089ae8;
          plVar10 = (long *)PTR_DAT_06089af0;
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c();
            plVar8 = (long *)PTR_DAT_06089ae8;
            plVar10 = (long *)PTR_DAT_06089af0;
          }
        }
      }
      else {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        iVar3 = System_TimeSpan__get_Minutes_4ec9a94(&stack0xffffffffffffffd8,0);
        if (0 < iVar3) {
          plVar5 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,5);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar1);
          }
          aiStack_34[0] = System_TimeSpan__get_Hours_4ec9a50(&stack0xffffffffffffffd8,0);
          puVar1 = PTR_DAT_0606e950;
          lVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,aiStack_34);
          if (plVar5 == (long *)0x0) goto LAB_02e0f940;
          if ((lVar6 != 0) &&
             (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
          goto LAB_02e0f934;
          if ((int)plVar5[3] == 0) goto LAB_02e0f930;
          plVar5[4] = lVar6;
          thunk_FUN_028d9024(plVar5 + 4,lVar6);
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar6 = *(long *)PTR_DAT_06089ad8;
          if (*(long *)PTR_DAT_06089ab0 != 0) {
            lVar6 = *(long *)PTR_DAT_06089ab0;
          }
          if ((lVar6 != 0) &&
             (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
          goto LAB_02e0f934;
          if (*(uint *)(plVar5 + 3) < 2) goto LAB_02e0f930;
          plVar5[5] = lVar6;
          thunk_FUN_028d9024(plVar5 + 5,lVar6);
          puVar2 = PTR_DAT_06076af8;
          if (*(long *)PTR_DAT_06076af8 == 0) {
            lVar6 = 0;
          }
          else {
            lVar6 = thunk_FUN_0287a254(*(long *)PTR_DAT_06076af8,*(undefined8 *)(*plVar5 + 0x40));
            if (lVar6 == 0) goto LAB_02e0f934;
            lVar6 = *(long *)puVar2;
          }
          if (*(uint *)(plVar5 + 3) < 3) goto LAB_02e0f930;
          plVar5[6] = lVar6;
          thunk_FUN_028d9024();
          iStack_38 = System_TimeSpan__get_Minutes_4ec9a94(&stack0xffffffffffffffd8,0);
          lVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_38);
          if ((lVar6 != 0) &&
             (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
          goto LAB_02e0f934;
          if (*(uint *)(plVar5 + 3) < 4) goto LAB_02e0f930;
          plVar5[7] = lVar6;
          thunk_FUN_028d9024(plVar5 + 7,lVar6);
          plVar8 = (long *)PTR_DAT_06089ae8;
          plVar10 = (long *)PTR_DAT_06089af0;
          goto LAB_02e0f1e8;
        }
        plVar5 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        aiStack_34[0] = System_TimeSpan__get_Hours_4ec9a50(&stack0xffffffffffffffd8,0);
        lVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,aiStack_34);
        if (plVar5 == (long *)0x0) goto LAB_02e0f940;
        if ((lVar6 != 0) &&
           (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
        goto LAB_02e0f934;
        if ((int)plVar5[3] == 0) goto LAB_02e0f930;
        plVar5[4] = lVar6;
        thunk_FUN_028d9024(plVar5 + 4,lVar6);
        plVar8 = (long *)PTR_DAT_06089ad8;
        plVar10 = (long *)PTR_DAT_06089ab0;
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
          plVar8 = (long *)PTR_DAT_06089ad8;
          plVar10 = (long *)PTR_DAT_06089ab0;
        }
      }
    }
    else {
      if (0 < iVar3) {
        plVar5 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,5);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        aiStack_34[0] = System_TimeSpan__get_Days_4ec9a24(&stack0xffffffffffffffd8,0);
        puVar1 = PTR_DAT_0606e950;
        lVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,aiStack_34);
        if (plVar5 == (long *)0x0) goto LAB_02e0f940;
        if ((lVar6 != 0) &&
           (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
        goto LAB_02e0f934;
        if ((int)plVar5[3] == 0) goto LAB_02e0f930;
        plVar5[4] = lVar6;
        thunk_FUN_028d9024(plVar5 + 4,lVar6);
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar6 = *(long *)PTR_DAT_06089ad0;
        if (*(long *)PTR_DAT_06089ae0 != 0) {
          lVar6 = *(long *)PTR_DAT_06089ae0;
        }
        if ((lVar6 != 0) &&
           (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
        goto LAB_02e0f934;
        if (*(uint *)(plVar5 + 3) < 2) goto LAB_02e0f930;
        plVar5[5] = lVar6;
        thunk_FUN_028d9024(plVar5 + 5,lVar6);
        puVar2 = PTR_DAT_06076af8;
        if (*(long *)PTR_DAT_06076af8 == 0) {
          lVar6 = 0;
        }
        else {
          lVar6 = thunk_FUN_0287a254(*(long *)PTR_DAT_06076af8,*(undefined8 *)(*plVar5 + 0x40));
          if (lVar6 == 0) goto LAB_02e0f934;
          lVar6 = *(long *)puVar2;
        }
        if (*(uint *)(plVar5 + 3) < 3) goto LAB_02e0f930;
        plVar5[6] = lVar6;
        thunk_FUN_028d9024();
        iStack_38 = System_TimeSpan__get_Hours_4ec9a50(&stack0xffffffffffffffd8,0);
        lVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_38);
        if ((lVar6 != 0) &&
           (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
        goto LAB_02e0f934;
        if (*(uint *)(plVar5 + 3) < 4) goto LAB_02e0f930;
        plVar5[7] = lVar6;
        thunk_FUN_028d9024(plVar5 + 7,lVar6);
        plVar8 = (long *)PTR_DAT_06089ad8;
        plVar10 = (long *)PTR_DAT_06089ab0;
        goto LAB_02e0f1e8;
      }
      plVar5 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      aiStack_34[0] = System_TimeSpan__get_Days_4ec9a24(&stack0xffffffffffffffd8,0);
      lVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,aiStack_34);
      if (plVar5 == (long *)0x0) goto LAB_02e0f940;
      if ((lVar6 != 0) &&
         (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
      goto LAB_02e0f934;
      if ((int)plVar5[3] == 0) goto LAB_02e0f930;
      plVar5[4] = lVar6;
      thunk_FUN_028d9024(plVar5 + 4,lVar6);
      plVar8 = (long *)PTR_DAT_06089ad0;
      plVar10 = (long *)PTR_DAT_06089ae0;
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
        plVar8 = (long *)PTR_DAT_06089ad0;
        plVar10 = (long *)PTR_DAT_06089ae0;
      }
    }
  }
  else {
    if (0x24924924 < iVar4 * -0x49249249 + 0x12492492U) {
      plVar5 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,5);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      aiStack_34[0] = System_TimeSpan__get_Days_4ec9a24(&stack0xffffffffffffffd8,0);
      puVar1 = PTR_DAT_0606e950;
      aiStack_34[0] = aiStack_34[0] / 7;
      lVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,aiStack_34);
      if (plVar5 == (long *)0x0) goto LAB_02e0f940;
      if ((lVar6 != 0) &&
         (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
      goto LAB_02e0f934;
      if ((int)plVar5[3] == 0) goto LAB_02e0f930;
      plVar5[4] = lVar6;
      thunk_FUN_028d9024(plVar5 + 4,lVar6);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar6 = *(long *)PTR_DAT_06089b00;
      if (*(long *)PTR_DAT_0607f8a0 != 0) {
        lVar6 = *(long *)PTR_DAT_0607f8a0;
      }
      if ((lVar6 != 0) &&
         (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
      goto LAB_02e0f934;
      if (*(uint *)(plVar5 + 3) < 2) goto LAB_02e0f930;
      plVar5[5] = lVar6;
      thunk_FUN_028d9024(plVar5 + 5,lVar6);
      puVar2 = PTR_DAT_06076af8;
      if (*(long *)PTR_DAT_06076af8 == 0) {
        lVar6 = 0;
      }
      else {
        lVar6 = thunk_FUN_0287a254(*(long *)PTR_DAT_06076af8,*(undefined8 *)(*plVar5 + 0x40));
        if (lVar6 == 0) goto LAB_02e0f934;
        lVar6 = *(long *)puVar2;
      }
      if (*(uint *)(plVar5 + 3) < 3) goto LAB_02e0f930;
      plVar5[6] = lVar6;
      thunk_FUN_028d9024();
      iStack_38 = System_TimeSpan__get_Days_4ec9a24(&stack0xffffffffffffffd8,0);
      iStack_38 = iStack_38 % 7;
      lVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_38);
      if ((lVar6 != 0) &&
         (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
      goto LAB_02e0f934;
      if (*(uint *)(plVar5 + 3) < 4) goto LAB_02e0f930;
      plVar5[7] = lVar6;
      thunk_FUN_028d9024(plVar5 + 7,lVar6);
      plVar8 = (long *)PTR_DAT_06089ad0;
      plVar10 = (long *)PTR_DAT_06089ae0;
LAB_02e0f1e8:
      lVar6 = *plVar8;
      if (*plVar10 != 0) {
        lVar6 = *plVar10;
      }
      if ((lVar6 != 0) &&
         (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
      goto LAB_02e0f934;
      if (*(uint *)(plVar5 + 3) < 5) goto LAB_02e0f930;
      plVar8 = plVar5 + 8;
      *plVar8 = lVar6;
      goto LAB_02e0f224;
    }
    plVar5 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    aiStack_34[0] = System_TimeSpan__get_Days_4ec9a24(&stack0xffffffffffffffd8,0);
    aiStack_34[0] = aiStack_34[0] / 7;
    lVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,aiStack_34);
    if (plVar5 == (long *)0x0) {
LAB_02e0f940:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((lVar6 != 0) &&
       (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0))
    goto LAB_02e0f934;
    if ((int)plVar5[3] == 0) goto LAB_02e0f930;
    plVar5[4] = lVar6;
    thunk_FUN_028d9024(plVar5 + 4,lVar6);
    plVar8 = (long *)PTR_DAT_06089b00;
    plVar10 = (long *)PTR_DAT_0607f8a0;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      plVar8 = (long *)PTR_DAT_06089b00;
      plVar10 = (long *)PTR_DAT_0607f8a0;
    }
  }
  lVar6 = *plVar8;
  if (*plVar10 != 0) {
    lVar6 = *plVar10;
  }
  if ((lVar6 != 0) &&
     (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0)) {
LAB_02e0f934:
    uVar9 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar9,0);
  }
  if (*(uint *)(plVar5 + 3) < 2) {
LAB_02e0f930:
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
  plVar8 = plVar5 + 5;
  *plVar8 = lVar6;
LAB_02e0f224:
  thunk_FUN_028d9024(plVar8,lVar6);
  _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar5);
  return;
}

