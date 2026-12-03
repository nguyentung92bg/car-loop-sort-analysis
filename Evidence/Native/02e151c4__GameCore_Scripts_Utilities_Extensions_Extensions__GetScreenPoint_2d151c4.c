/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetScreenPoint
UnityEngine_Vector2_o _GameCore_Scripts_Utilities_Extensions_Extensions__GetScreenPoint (UnityEngine_Vector3_o targetPos, UnityEngine_Camera_o* camera, UnityEngine_RectTransform_o* canvas, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetScreenPoint
   UnityEngine_Vector2_o _GameCore_Scripts_Utilities_Extensions_Extensions__GetScreenPoint
   (UnityEngine_Vector3_o targetPos, UnityEngine_Camera_o* camera, UnityEngine_RectTransform_o*
   canvas, const MethodInfo* method); */

undefined4
_GameCore_Scripts_Utilities_Extensions_Extensions__GetScreenPoint_2d151c4
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uStack_38;
  
                    /* try { // try from 02e151c4 to 02f151cf has its CatchHandler @ 02e14ce0 */
                    /* catch() { ... } // from try @ 02e150a0 with catch @ 02e151cc
                       catch() { ... } // from try @ 02e151c0 with catch @ 02e151cc */
  if ((bRam000000000646fb78 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f308);
    bRam000000000646fb78 = 1;
  }
  puVar1 = PTR_DAT_0606f308;
  uStack_38 = 0;
  if (param_4 != 0) {
    uVar2 = UnityEngine_Camera__WorldToScreenPoint_5832e4c(param_1,param_2,param_3,param_4,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle_5ab0614
              (uVar2,param_2,param_5,param_4,&uStack_38,0);
                    /* try { // try from 02e15278 to 02f152c7 has its CatchHandler @ 02e15278
                       catch() { ... } // from try @ 02e15278 with catch @ 02e15278
                       catch() { ... } // from try @ 02e15474 with catch @ 02e15278
                       catch() { ... } // from try @ 02e15540 with catch @ 02e15278
                       catch() { ... } // from try @ 02e155fc with catch @ 02e15278
                       catch() { ... } // from try @ 02e15640 with catch @ 02e15278
                       catch() { ... } // from try @ 02e1567c with catch @ 02e15278
                       catch() { ... } // from try @ 02e15760 with catch @ 02e15278 */
    return (undefined4)uStack_38;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

