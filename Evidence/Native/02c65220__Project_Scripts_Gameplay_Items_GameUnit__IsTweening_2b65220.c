/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnit$$IsTweening
bool _Project_Scripts_Gameplay_Items_GameUnit__IsTweening (_Project_Scripts_Gameplay_Items_GameUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnit$$IsTweening
   bool _Project_Scripts_Gameplay_Items_GameUnit__IsTweening
   (_Project_Scripts_Gameplay_Items_GameUnit_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_Items_GameUnit__IsTweening_2b65220(long param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 in_x7;
  long lVar5;
  undefined8 unaff_x30;
  
  puVar1 = PTR_DAT_0606ff70;
  if ((bRam000000000646eca7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    bRam000000000646eca7 = 1;
  }
  uVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c(lVar5);
  }
  uVar4 = DG_Tweening_DOTween__IsTweening_2d4d0f8(uVar3,0,0);
  if ((uVar4 & 1) != 0) {
    return true;
  }
  uVar3 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_0608b0a8;
                    /* try { // try from 02c652b4 to 02d653e7 has its CatchHandler @ 02c652b4
                       catch() { ... } // from try @ 02c652b4 with catch @ 02c652b4
                       catch() { ... } // from try @ 02c65588 with catch @ 02c652b4
                       catch() { ... } // from try @ 02c655dc with catch @ 02c652b4
                       catch() { ... } // from try @ 02c6561c with catch @ 02c652b4
                       catch() { ... } // from try @ 02c6564c with catch @ 02c652b4 */
  if ((bRam000000000646fda5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608b0a8,0,0);
    bRam000000000646fda5 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar2 = DG_Tweening_Core_TweenManager__FilteredOperation_2d775e0
                    (0,0xc,1,uVar3,0,0,0,0,in_x7,unaff_x30);
  return 0 < iVar2;
}

