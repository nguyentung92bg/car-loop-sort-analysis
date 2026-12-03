/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$InitializeLiftSize
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__InitializeLiftSize (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$InitializeLiftSize
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__InitializeLiftSize
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__InitializeLiftSize_2a80384
               (long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000646e548 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607bc00);
    FUN_028c25b8(PTR_DAT_0607bc08);
    bRam000000000646e548 = 1;
  }
  if (*(long *)(param_1 + 0x80) != 0) {
    uVar4 = UnityEngine_RectTransform__get_sizeDelta_5872e9c(*(long *)(param_1 + 0x80),0);
                    /* try { // try from 02b803e4 to 02c803e7 has its CatchHandler @ 02b80690 */
                    /* try { // try from 02b803ec to 02c803f3 has its CatchHandler @ 02b8069c */
    if (((*(long *)(param_1 + 0x68) != 0) &&
        (lVar3 = *(long *)(*(long *)(param_1 + 0x68) + 0x50), lVar3 != 0)) &&
       (*(long *)(param_1 + 0x80) != 0)) {
      UnityEngine_RectTransform__set_sizeDelta_5872f2c
                (uVar4,*(float *)(lVar3 + 0x80) + -500.0,*(long *)(param_1 + 0x80),0);
                    /* try { // try from 02b80410 to 02c80413 has its CatchHandler @ 02b8068c */
      if (*(long *)(param_1 + 0x88) != 0) {
                    /* try { // try from 02b80414 to 02c8042f has its CatchHandler @ 02b80698 */
        uVar4 = UnityEngine_RectTransform__get_sizeDelta_5872e9c(*(long *)(param_1 + 0x88),0);
        if (((*(long *)(param_1 + 0x68) != 0) &&
            (lVar3 = *(long *)(*(long *)(param_1 + 0x68) + 0x50), lVar3 != 0)) &&
           (*(long *)(param_1 + 0x88) != 0)) {
                    /* try { // try from 02b80434 to 02c8043f has its CatchHandler @ 02b80694 */
          uVar5 = *(undefined4 *)(lVar3 + 0x80);
          uVar6 = 0;
          UnityEngine_RectTransform__set_sizeDelta_5872f2c(uVar4,uVar5,*(long *)(param_1 + 0x88),0);
          if ((*(long *)(param_1 + 0x68) != 0) &&
             (lVar3 = *(long *)(*(long *)(param_1 + 0x68) + 0x50), lVar3 != 0)) {
            uVar4 = *(undefined8 *)(param_1 + 0x88);
            lVar3 = UnityEngine_Component__get_transform_58657bc(lVar3,0);
            puVar2 = PTR_DAT_060711c8;
            if (lVar3 != 0) {
                    /* try { // try from 02b80460 to 02c80473 has its CatchHandler @ 02b806a8 */
              UnityEngine_Transform__get_localPosition_5873108(lVar3,0);
              uVar1 = CONCAT44(uVar6,uVar5);
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c();
              }
              _GameCore_Scripts_Utilities_Extensions_Extensions__SetLocalPositionY_2d11d34
                        (uVar1,uVar4,0);
                    /* try { // try from 02b80494 to 02c8054b has its CatchHandler @ 02b806ac */
              if (*(long *)(param_1 + 0x90) != 0) {
                uVar4 = *(undefined8 *)(param_1 + 0x98);
                lVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x90),0);
                if (lVar3 != 0) {
                  UnityEngine_Transform__get_position_5873c08(lVar3,0);
                  _GameCore_Scripts_Utilities_Extensions_Extensions__SetPositionY_2d11c8c
                            (CONCAT44(uVar6,uVar5),uVar4,0);
                  lVar3 = *(long *)(param_1 + 0x78);
                  if (lVar3 != 0) {
                    if ((bRam000000000646e533 & 1) == 0) {
                      FUN_028c25b8(PTR_DAT_0607baf8);
                      bRam000000000646e533 = 1;
                    }
                    if (*(long *)(lVar3 + 0x40) != 0) {
                      uVar4 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item_46f79a4
                                        (*(long *)(lVar3 + 0x40),0,*(undefined8 *)PTR_DAT_0607baf8);
                      puVar2 = PTR_DAT_0607bb00;
                      if ((bRam000000000646e537 & 1) == 0) {
                        FUN_028c25b8(PTR_DAT_0607bb00);
                        bRam000000000646e537 = 1;
                      }
                      uStack_58 = 0;
                      lStack_60 = 0;
                      uStack_48 = 0;
                      uStack_50 = 0;
                      uStack_78 = 0;
                      uStack_80 = 0;
                      uStack_68 = 0;
                      uStack_70 = 0;
                      thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
                      lStack_60 = lVar3;
                      thunk_FUN_028d9024(&lStack_60,lVar3);
                      uStack_68 = uVar4;
                      thunk_FUN_028d9024(&uStack_68,uVar4);
                      uStack_58 = CONCAT71(uStack_58._1_7_,1);
                      uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
                      if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
                        FUN_028afdac();
                      }
                      _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathAnimationObject__PlayAnimationAndWait_d__21__MoveNext_2a7d8b8
                                (&uStack_80);
                      FUN_029d9c44((ulong)&uStack_80 | 8,0);
                      return;
                    }
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

