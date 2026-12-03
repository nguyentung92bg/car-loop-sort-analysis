/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialHand$$FlipX
void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__FlipX (_GameCore_Modules_Tutorials_Scripts_UI_TutorialHand_o* __this, float targetAngle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialHand$$FlipX
   void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__FlipX
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialHand_o* __this, float targetAngle, const
   MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__FlipX_29ab724
               (float param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  lVar2 = UnityEngine_Component__get_transform_58657bc(param_2,0);
  if (cRam000000000646d328 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d328 = '\x01';
  }
  puVar1 = PTR_DAT_0606f198;
  lVar3 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
  uVar4 = *(undefined8 *)(lVar3 + 0x18);
  if (cRam000000000646d329 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d329 = '\x01';
    lVar3 = *(long *)(*(long *)puVar1 + 0xb8);
  }
  if (lVar2 != 0) {
    UnityEngine_Quaternion__Internal_FromEulerRad_585cb84
              (((float)uVar4 * 180.0 + (float)*(undefined8 *)(lVar3 + 0x48) * param_1) *
               _UNK_012b5bf8,0,0);
    if (pcRam0000000006480e30 == (code *)0x0) {
      pcRam0000000006480e30 = (code *)FUN_028c257c(&UNK_0129ac7b);
    }
    (*pcRam0000000006480e30)(lVar2,&stack0xffffffffffffffd0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

