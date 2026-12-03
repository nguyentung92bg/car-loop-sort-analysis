/* IL2CPP: _GameCore.Modules.Menu.Scripts.UI.MovingPattern$$Update
void _GameCore_Modules_Menu_Scripts_UI_MovingPattern__Update (_GameCore_Modules_Menu_Scripts_UI_MovingPattern_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.UI.MovingPattern$$Update
   void _GameCore_Modules_Menu_Scripts_UI_MovingPattern__Update
   (_GameCore_Modules_Menu_Scripts_UI_MovingPattern_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_UI_MovingPattern__Update_29dab20(long param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (*(char *)(param_1 + 0x3c) == '\0') {
    return;
  }
  fVar3 = *(float *)(param_1 + 0x38);
  fVar4 = *(float *)(param_1 + 0x20);
  fVar2 = (float)UnityEngine_Time__get_deltaTime_58713a0(0);
  lVar1 = *(long *)(param_1 + 0x28);
  fVar3 = fVar3 + fVar4 * fVar2;
  *(float *)(param_1 + 0x38) = fVar3;
  if (1.0 <= fVar3) {
    if (lVar1 != 0) {
      UnityEngine_RectTransform__set_sizeDelta_5872f2c
                (*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),lVar1,0);
      *(undefined4 *)(param_1 + 0x38) = 0;
      return;
    }
  }
  else if (lVar1 != 0) {
    if (pcRam0000000006480d60 == (code *)0x0) {
      pcRam0000000006480d60 = (code *)FUN_028c257c(&UNK_01284ea8,0);
    }
    (*pcRam0000000006480d60)(lVar1,&stack0xffffffffffffffe8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

