/* IL2CPP: _GameCore.Modules.Boosters.Scripts.ItemView.ItemViewAnimationObject$$Initialize
void _GameCore_Modules_Boosters_Scripts_ItemView_ItemViewAnimationObject__Initialize (_GameCore_Modules_Boosters_Scripts_ItemView_ItemViewAnimationObject_o* __this, float startDelay, UnityEngine_Vector3_o localPosition, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.ItemView.ItemViewAnimationObject$$Initialize
   void _GameCore_Modules_Boosters_Scripts_ItemView_ItemViewAnimationObject__Initialize
   (_GameCore_Modules_Boosters_Scripts_ItemView_ItemViewAnimationObject_o* __this, float startDelay,
   UnityEngine_Vector3_o localPosition, const MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_ItemView_ItemViewAnimationObject__Initialize_2bf0e04
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               long param_5)

{
  long lVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
                    /* try { // try from 02cf0e08 to 02df0e0f has its CatchHandler @ 02cf1300 */
                    /* try { // try from 02cf0e14 to 02df0e1f has its CatchHandler @ 02cf12dc */
  *(undefined4 *)(param_5 + 0x48) = param_1;
  lVar1 = UnityEngine_Component__get_transform_58657bc(param_5,0);
  if (lVar1 != 0) {
    uStack_30 = param_2;
    uStack_2c = param_3;
    uStack_28 = param_4;
    if (pcRam0000000006480e10 == (code *)0x0) {
      pcRam0000000006480e10 = (code *)FUN_028c257c(&UNK_012939e9,0);
    }
    (*pcRam0000000006480e10)(lVar1,&uStack_30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

