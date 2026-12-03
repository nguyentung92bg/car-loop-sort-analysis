/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.StreakIndicator.StreakIndicator$$.cctor
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.StreakIndicator.StreakIndicator$$.cctor
   void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator___cctor
   (const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator___cctor_2b2806c
               (void)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  
  puVar2 = PTR_DAT_0607e508;
  if ((bRam000000000646eab6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e508);
    bRam000000000646eab6 = 1;
  }
  uVar1 = _UNK_012b4de0;
  puVar3 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
  puVar3[1] = _UNK_012b4de8;
  *puVar3 = uVar1;
  uVar1 = _UNK_012b4040;
  lVar4 = *(long *)(*(long *)puVar2 + 0xb8);
  *(undefined8 *)(lVar4 + 0x18) = _UNK_012b4048;
  *(undefined8 *)(lVar4 + 0x10) = uVar1;
  return;
}

