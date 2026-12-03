/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialHand$$SetRotation
void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__SetRotation (_GameCore_Modules_Tutorials_Scripts_UI_TutorialHand_o* __this, UnityEngine_Vector3_o rotation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialHand$$SetRotation
   void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__SetRotation
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialHand_o* __this, UnityEngine_Vector3_o rotation,
   const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand__SetRotation_29ab6dc
               (float param_1,float param_2,float param_3,undefined8 param_4)

{
  long lVar1;
  float fVar2;
  undefined4 uStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  lVar1 = UnityEngine_Component__get_transform_58657bc(param_4,0);
  if (lVar1 != 0) {
    fStack_2c = param_2 * _UNK_012b5bf8;
    fStack_28 = param_3 * _UNK_012b5bf8;
    fVar2 = _UNK_012b5bf8;
    uStack_30 = UnityEngine_Quaternion__Internal_FromEulerRad_585cb84(param_1 * _UNK_012b5bf8,0,0);
    fStack_24 = fVar2;
    if (pcRam0000000006480e30 == (code *)0x0) {
      pcRam0000000006480e30 = (code *)FUN_028c257c(&UNK_0129ac7b);
    }
    (*pcRam0000000006480e30)(lVar1,&uStack_30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

