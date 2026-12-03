/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$ReadCursorTime
System_Nullable_DateTime__o _Project_Scripts_Backend_Services_ChatService__ReadCursorTime (System_String_o* ulid, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$ReadCursorTime
   System_Nullable_DateTime__o _Project_Scripts_Backend_Services_ChatService__ReadCursorTime
   (System_String_o* ulid, const MethodInfo* method); */

undefined1  [16] _Project_Scripts_Backend_Services_ChatService__ReadCursorTime_2cac548(long param_1)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  int iVar9;
  long lVar10;
  double dVar11;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000646f85d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e530);
    FUN_028c25b8(PTR_DAT_06087bf0);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06073ae0);
    FUN_028c25b8(PTR_DAT_06087eb8);
    bRam000000000646f85d = 1;
  }
  uVar6 = System_String__IsNullOrEmpty_4d38190(param_1,0);
  if ((uVar6 & 1) == 0) {
    if (param_1 == 0) {
LAB_02dac710:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (9 < *(int *)(param_1 + 0x10)) {
      lVar7 = System_String__Substring_4d397d0(param_1,0,10,0);
      puVar3 = PTR_DAT_06087eb8;
      puVar2 = PTR_DAT_0606e530;
      if (lVar7 == 0) goto LAB_02dac710;
      if (*(int *)(lVar7 + 0x10) < 1) {
        dVar11 = 0.0;
      }
      else {
        iVar9 = 0;
        lVar10 = 0;
        do {
          uVar4 = System_String__get_Chars_4d33604(lVar7,iVar9,0);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar2);
          }
          uVar4 = System_Char__ToUpperInvariant_4e30684(uVar4,0);
          if (*(long *)puVar3 == 0) goto LAB_02dac710;
          uVar5 = System_String__IndexOf_4d3c39c(*(long *)puVar3,uVar4,0);
          if ((int)uVar5 < 0) goto LAB_02dac684;
          iVar9 = iVar9 + 1;
          lVar10 = lVar10 * 0x20 + (ulong)uVar5;
        } while (iVar9 < *(int *)(lVar7 + 0x10));
        dVar11 = (double)lVar10;
      }
      puVar2 = PTR_DAT_06087bf0;
      if (*(int *)(*(long *)PTR_DAT_06087bf0 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar8 = System_DateTime__AddMilliseconds_4e91dc4
                        (dVar11,*(undefined8 *)(*(long *)puVar2 + 0xb8),0);
      uStack_50 = 0;
      uStack_48 = 0;
      System_Nullable_DateTime____ctor_37d2ecc(&uStack_50,uVar8,*(undefined8 *)PTR_DAT_06073ae0);
      goto LAB_02dac688;
    }
  }
LAB_02dac684:
  uStack_50 = 0;
  uStack_48 = 0;
LAB_02dac688:
  auVar1._8_8_ = uStack_48;
  auVar1._0_8_ = uStack_50;
  return auVar1;
}

