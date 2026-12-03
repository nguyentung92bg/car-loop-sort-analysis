/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$.cctor
void _GameCore_Modules_Menu_Scripts_Journey_JourneyController___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$.cctor
   void _GameCore_Modules_Menu_Scripts_Journey_JourneyController___cctor (const MethodInfo* method);
    */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyController___cctor_2a448bc(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  
  puVar5 = PTR_DAT_0607a9f0;
  puVar4 = PTR_DAT_06070ef0;
  if ((bRam000000000646e33e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a9f0);
    FUN_028c25b8(PTR_DAT_06078448);
    FUN_028c25b8(PTR_DAT_060728f8);
    FUN_028c25b8(PTR_DAT_06070ef0);
    FUN_028c25b8(PTR_DAT_0607a9f8);
    FUN_028c25b8(PTR_DAT_0607aa00);
    bRam000000000646e33e = 1;
  }
  plVar6 = (long *)FUN_028c269c(*(undefined8 *)puVar4,3);
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  _GameCore_Modules_Economy_Scripts_Packs_Converter_CollectionInfoConverter___ctor_2ba4a14(lVar7,0);
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar7 != 0) &&
     (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0)) {
LAB_02b44a6c:
    uVar10 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar10,0);
  }
  puVar4 = PTR_DAT_06078448;
  if ((int)plVar6[3] != 0) {
    plVar6[4] = lVar7;
    thunk_FUN_028d9024(plVar6 + 4,lVar7);
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
    _GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_CustomDetailsConverter___ctor_2bb4a04
              (lVar7,0);
    if ((lVar7 != 0) &&
       (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
    goto LAB_02b44a6c;
    puVar5 = PTR_DAT_0607aa00;
    puVar4 = PTR_DAT_0607a9f8;
    if (1 < *(uint *)(plVar6 + 3)) {
      plVar6[5] = lVar7;
      thunk_FUN_028d9024(plVar6 + 5,lVar7);
      lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
      _GameCore_Scripts_Utilities_Serialization_SOConverter_object____ctor_3990434
                (lVar7,*(undefined8 *)puVar4);
      if ((lVar7 != 0) &&
         (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
      goto LAB_02b44a6c;
      puVar4 = PTR_DAT_060728f8;
      if (2 < *(uint *)(plVar6 + 3)) {
        plVar6[6] = lVar7;
        thunk_FUN_028d9024(plVar6 + 6,lVar7);
        **(long **)(*(long *)puVar4 + 0xb8) = (long)plVar6;
        uVar9 = *(ulong *)(*(long *)puVar4 + 0xb8);
        if (iRam0000000006698fc8 != 0) {
          puVar1 = (ulong *)((uVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar3) {
              *puVar1 = *puVar1 | 1L << (uVar9 >> 0xc & 0x3f);
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

