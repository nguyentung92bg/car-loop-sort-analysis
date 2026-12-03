/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_LevelID
System_String_o* _GameCore_Scripts_Levels_LevelSystem__get_LevelID (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_LevelID
   System_String_o* _GameCore_Scripts_Levels_LevelSystem__get_LevelID
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  uVar5 = _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0();
  puVar2 = PTR_DAT_06071070;
  if ((uVar5 & 1) == 0) {
    if ((bRam000000000646d892 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06071070);
      FUN_028c25b8(PTR_DAT_06072918);
      FUN_028c25b8(PTR_DAT_0606e300);
      bRam000000000646d892 = 1;
    }
    puVar3 = PTR_DAT_06072918;
    puVar1 = PTR_DAT_0606e300;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = *(undefined8 *)puVar3;
    uVar6 = *(undefined8 *)puVar1;
  }
  else {
    if ((bRam000000000646d895 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06071070);
      FUN_028c25b8(PTR_DAT_06072920);
      FUN_028c25b8(PTR_DAT_0606e300);
      bRam000000000646d895 = 1;
    }
    puVar3 = PTR_DAT_06072920;
    puVar1 = PTR_DAT_0606e300;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = *(undefined8 *)puVar3;
    uVar6 = *(undefined8 *)puVar1;
  }
  if (pcRam00000000064804a8 == (code *)0x0) {
    pcRam00000000064804a8 = (code *)FUN_028c257c(&UNK_0129535d);
  }
                    /* WARNING: Could not recover jumptable at 0x05962a30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064804a8)(uVar4,uVar6);
  return;
}

