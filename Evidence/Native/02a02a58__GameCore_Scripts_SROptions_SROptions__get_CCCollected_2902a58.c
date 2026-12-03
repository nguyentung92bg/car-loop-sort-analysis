/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$get_CCCollected
System_String_o* _GameCore_Scripts_SROptions_SROptions__get_CCCollected (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$get_CCCollected
   System_String_o* _GameCore_Scripts_SROptions_SROptions__get_CCCollected
   (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_SROptions_SROptions__get_CCCollected_2902a58(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if ((bRam000000000646d7eb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072790);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072798);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060727a0);
    FUN_028c25b8(PTR_DAT_060727a8);
    FUN_028c25b8(PTR_DAT_060727b0);
    FUN_028c25b8(PTR_DAT_060727b8);
    bRam000000000646d7eb = 1;
  }
  lVar4 = _GameCore_Scripts_SROptions_SROptions__get_DebugCardCollection_29028e0();
  if ((lVar4 == 0) ||
     (lVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                        (lVar4,0), puVar1 = PTR_DAT_060727a8, lVar4 == 0)) {
    return *(undefined8 *)PTR_DAT_060727b0;
  }
  uVar7 = *(undefined8 *)(lVar4 + 0x18);
  lVar5 = *(long *)PTR_DAT_060727a8;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar1;
  }
  lVar8 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
  if (lVar8 == 0) {
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar1;
    }
    uVar9 = **(undefined8 **)(lVar5 + 0xb8);
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072798);
    System_Func_object__int____ctor_4a60db4(lVar8,uVar9,*(undefined8 *)PTR_DAT_060727a0,0);
    plVar6 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar6 = lVar8;
    thunk_FUN_028d9024(plVar6,lVar8);
  }
  uVar3 = System_Linq_Enumerable__Sum_object__31391cc(uVar7,lVar8,*(undefined8 *)PTR_DAT_06072790);
  plVar6 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,3);
  uStack_34 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage__get_CollectedCardCount_2b32470
                        (lVar4,0);
  puVar1 = PTR_DAT_0606e950;
  lVar4 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_34);
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar4 != 0) &&
     (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar6 + 0x40)), lVar5 == 0)) {
LAB_02a02cf4:
    uVar7 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar7,0);
  }
  if ((int)plVar6[3] != 0) {
    plVar6[4] = lVar4;
    thunk_FUN_028d9024(plVar6 + 4,lVar4);
    puVar2 = PTR_DAT_060727b8;
    if (*(long *)PTR_DAT_060727b8 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = thunk_FUN_0287a254(*(long *)PTR_DAT_060727b8,*(undefined8 *)(*plVar6 + 0x40));
      if (lVar4 == 0) goto LAB_02a02cf4;
      lVar4 = *(long *)puVar2;
    }
    if (1 < *(uint *)(plVar6 + 3)) {
      plVar6[5] = lVar4;
      thunk_FUN_028d9024();
      uStack_38 = uVar3;
      lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_38);
      if ((lVar4 != 0) &&
         (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar6 + 0x40)), lVar5 == 0))
      goto LAB_02a02cf4;
      if (2 < *(uint *)(plVar6 + 3)) {
        plVar6[6] = lVar4;
        thunk_FUN_028d9024(plVar6 + 6,lVar4);
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                          (plVar6,0);
        return uVar7;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

