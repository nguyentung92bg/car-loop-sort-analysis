/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$get_CCDailySends
System_String_o* _GameCore_Scripts_SROptions_SROptions__get_CCDailySends (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$get_CCDailySends
   System_String_o* _GameCore_Scripts_SROptions_SROptions__get_CCDailySends
   (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_SROptions_SROptions__get_CCDailySends_2902d04(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((bRam000000000646d7ec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060727b0);
                    /* try { // try from 02a02d60 to 02b02d63 has its CatchHandler @ 02a02d68 */
    FUN_028c25b8(PTR_DAT_060727b8);
                    /* try { // try from 02a02d64 to 02b02d7f has its CatchHandler @ 02a026d8 */
                    /* catch() { ... } // from try @ 02a02768 with catch @ 02a02d68
                       catch() { ... } // from try @ 02a02d60 with catch @ 02a02d68 */
    bRam000000000646d7ec = 1;
  }
  lVar3 = _GameCore_Scripts_SROptions_SROptions__get_DebugCardCollection_29028e0();
  if (((lVar3 == 0) || (*(long *)(lVar3 + 0x20) == 0)) ||
     (lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x78), lVar3 == 0)) {
    return *(undefined8 *)PTR_DAT_060727b0;
  }
  plVar4 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,3);
  puVar1 = PTR_DAT_0606e950;
  uStack_24 = *(undefined4 *)(lVar3 + 0x28);
  lVar5 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_24);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar5 != 0) &&
     (lVar6 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0)) {
LAB_02a02ed4:
    uVar7 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar7,0);
  }
  if ((int)plVar4[3] != 0) {
    plVar4[4] = lVar5;
    thunk_FUN_028d9024(plVar4 + 4,lVar5);
    puVar2 = PTR_DAT_060727b8;
    if (*(long *)PTR_DAT_060727b8 == 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = thunk_FUN_0287a254(*(long *)PTR_DAT_060727b8,*(undefined8 *)(*plVar4 + 0x40));
      if (lVar5 == 0) goto LAB_02a02ed4;
      lVar5 = *(long *)puVar2;
    }
    if (1 < *(uint *)(plVar4 + 3)) {
      plVar4[5] = lVar5;
      thunk_FUN_028d9024();
      uStack_28 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__get_DailySendLimit_2b37ecc
                            (lVar3,0);
      lVar3 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_28);
      if ((lVar3 != 0) &&
         (lVar5 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar4 + 0x40)), lVar5 == 0))
      goto LAB_02a02ed4;
      if (2 < *(uint *)(plVar4 + 3)) {
        plVar4[6] = lVar3;
        thunk_FUN_028d9024(plVar4 + 6,lVar3);
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                          (plVar4,0);
        return uVar7;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

