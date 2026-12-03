/* IL2CPP: _GameCore.Modules.Race.Scripts.RaceRewards$$Export
void _GameCore_Modules_Race_Scripts_RaceRewards__Export (_GameCore_Modules_Race_Scripts_RaceRewards_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Race.Scripts.RaceRewards$$Export
   void _GameCore_Modules_Race_Scripts_RaceRewards__Export
   (_GameCore_Modules_Race_Scripts_RaceRewards_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Race_Scripts_RaceRewards__Export_29b866c(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_06070ee8;
  if ((bRam000000000646de97 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06070ee8);
    bRam000000000646de97 = 1;
  }
  puVar2 = PTR_DAT_060711c8;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(param_1,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  puVar1 = PTR_DAT_06076c28;
  if ((bRam000000000646fb4b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076c28,0);
    bRam000000000646fb4b = 1;
  }
  plVar4 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar1);
  UnityEngine_TextEditor___ctor_58bba50(plVar4,0);
  if (plVar4 != (long *)0x0) {
    UnityEngine_TextEditor__set_text_58bb54c(plVar4,uVar3,0);
    UnityEngine_TextEditor__SelectAll_58bbbb4(plVar4,0);
    if ((bRam0000000006482087 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06076c18,0);
      bRam0000000006482087 = 1;
    }
    if ((*(int *)((long)plVar4 + 0x54) != (int)plVar4[10]) &&
       (*(char *)((long)plVar4 + 0x2a) == '\0')) {
      lVar5 = plVar4[4];
      (**(code **)(*plVar4 + 0x178))(plVar4,*(undefined8 *)(*plVar4 + 0x180));
      if (lVar5 != 0) {
        uVar3 = UnityEngine_GUIStyle__Internal_GetSelectedRenderedText_58b0ca4
                          (lVar5,plVar4[7],*(undefined4 *)((long)plVar4 + 0x54),(int)plVar4[10],0);
        if (*(int *)(*(long *)PTR_DAT_06076c18 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_06076c18);
        }
        if (pcRam0000000006481f60 == (code *)0x0) {
          pcRam0000000006481f60 = (code *)FUN_028c257c(&UNK_012a1928);
        }
                    /* WARNING: Could not recover jumptable at 0x059b1ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000006481f60)(uVar3);
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

