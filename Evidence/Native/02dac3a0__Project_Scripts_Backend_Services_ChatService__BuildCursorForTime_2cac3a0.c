/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$BuildCursorForTime
System_String_o* _Project_Scripts_Backend_Services_ChatService__BuildCursorForTime (System_DateTime_o utc, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$BuildCursorForTime
   System_String_o* _Project_Scripts_Backend_Services_ChatService__BuildCursorForTime
   (System_DateTime_o utc, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_ChatService__BuildCursorForTime_2cac3a0(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined2 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  double dVar9;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_06087bf0;
  if ((bRam000000000646f85c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e910);
    FUN_028c25b8(PTR_DAT_06087bf0);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06070ff8);
    FUN_028c25b8(PTR_DAT_06087eb8);
    bRam000000000646f85c = 1;
  }
  puVar1 = PTR_DAT_06072e90;
  lVar4 = *(long *)puVar2;
  uStack_28 = 0;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  puVar2 = PTR_DAT_06070ff8;
  uVar7 = **(undefined8 **)(lVar4 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  puVar1 = PTR_DAT_0606e910;
  uStack_28 = System_DateTime__op_Subtraction_4e951cc(param_1,uVar7,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  puVar2 = PTR_DAT_06087eb8;
  dVar9 = (double)System_TimeSpan__get_TotalMilliseconds_4ec9b58(&uStack_28,0);
  lVar4 = -0x8000000000000000;
  if (dVar9 != INFINITY) {
    lVar4 = (long)dVar9;
  }
  lVar5 = FUN_028c269c(*(undefined8 *)puVar1,10);
  lVar8 = 0x19;
  do {
    if ((*(long *)puVar2 == 0) ||
       (uVar3 = System_String__get_Chars_4d33604(*(long *)puVar2,(uint)lVar4 & 0x1f,0), lVar5 == 0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((ulong)*(uint *)(lVar5 + 0x18) <= lVar8 - 0x10U) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(undefined2 *)(lVar5 + lVar8 * 2) = uVar3;
    lVar8 = lVar8 + -1;
    lVar4 = lVar4 >> 5;
  } while (lVar8 != 0xf);
  uVar7 = System_String__CreateString_4d364e4(0,lVar5,0);
  uVar6 = System_String__CreateString_4d3f0fc(0,0x30,0x10,0);
  System_String__Concat_4d2ec84(uVar7,uVar6,0);
  return;
}

