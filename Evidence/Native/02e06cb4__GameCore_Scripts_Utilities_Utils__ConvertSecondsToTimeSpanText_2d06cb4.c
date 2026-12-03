/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$ConvertSecondsToTimeSpanText
System_String_o* _GameCore_Scripts_Utilities_Utils__ConvertSecondsToTimeSpanText (float seconds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$ConvertSecondsToTimeSpanText
   System_String_o* _GameCore_Scripts_Utilities_Utils__ConvertSecondsToTimeSpanText (float seconds,
   const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Utils__ConvertSecondsToTimeSpanText_2d06cb4(float param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  double dVar6;
  undefined4 uStack_38;
  int iStack_34;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_06070ff8;
  if ((bRam000000000646faf7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06070ff8);
    FUN_028c25b8(PTR_DAT_06089910);
    bRam000000000646faf7 = 1;
  }
  puVar3 = PTR_DAT_06089910;
  puVar1 = PTR_DAT_0606e950;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uStack_28 = System_TimeSpan__FromSeconds_4eca0dc((double)param_1,0);
  dVar6 = (double)System_TimeSpan__get_TotalMinutes_4ec9b8c(&uStack_28,0);
  iStack_34 = -0x80000000;
  if (dVar6 != INFINITY) {
    iStack_34 = (int)dVar6;
  }
  uVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_34);
  uStack_38 = System_TimeSpan__get_Seconds_4ec9adc(&uStack_28,0);
  uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_38);
  System_String__Format_4d385c0(*(undefined8 *)puVar3,uVar4,uVar5,0);
  return;
}

