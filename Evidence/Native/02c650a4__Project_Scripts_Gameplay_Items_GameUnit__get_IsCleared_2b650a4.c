/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnit$$get_IsCleared
bool _Project_Scripts_Gameplay_Items_GameUnit__get_IsCleared (_Project_Scripts_Gameplay_Items_GameUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnit$$get_IsCleared
   bool _Project_Scripts_Gameplay_Items_GameUnit__get_IsCleared
   (_Project_Scripts_Gameplay_Items_GameUnit_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_Items_GameUnit__get_IsCleared_2b650a4(undefined8 param_1)

{
  bool bVar1;
  long lVar2;
  
  if ((bRam000000000646eca6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072260);
    bRam000000000646eca6 = 1;
  }
  lVar2 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_1);
  if (lVar2 == 0) {
    bVar1 = true;
  }
  else {
    lVar2 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_1);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    bVar1 = *(int *)(lVar2 + 0x18) == 0;
  }
  return bVar1;
}

