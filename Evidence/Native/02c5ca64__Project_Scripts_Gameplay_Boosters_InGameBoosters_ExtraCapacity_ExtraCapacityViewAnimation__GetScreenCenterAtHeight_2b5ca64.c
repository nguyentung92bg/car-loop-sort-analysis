/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.ExtraCapacity.ExtraCapacityViewAnimation$$GetScreenCenterAtHeight
UnityEngine_Vector3_o _Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraCapacity_ExtraCapacityViewAnimation__GetScreenCenterAtHeight (float y, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.ExtraCapacity.ExtraCapacityViewAnimation$$GetScreenCenterAtHeight
   UnityEngine_Vector3_o
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraCapacity_ExtraCapacityViewAnimation__GetScreenCenterAtHeight
   (float y, const MethodInfo* method); */

undefined1  [16]
_Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraCapacity_ExtraCapacityViewAnimation__GetScreenCenterAtHeight_2b5ca64
          (float param_1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  lVar5 = UnityEngine_Camera__get_main_5833284(0);
  iVar3 = UnityEngine_Screen__get_width_583d7d4(0);
  iVar4 = UnityEngine_Screen__get_height_583d7fc(0);
                    /* try { // try from 02c5caa0 to 02d5caaf has its CatchHandler @ 02c5cab0 */
  if (lVar5 != 0) {
                    /* catch() { ... } // from try @ 02c5c9bc with catch @ 02c5cab0
                       catch() { ... } // from try @ 02c5caa0 with catch @ 02c5cab0 */
                    /* try { // try from 02c5cab4 to 02d5cab7 has its CatchHandler @ 02c5cac0 */
                    /* try { // try from 02c5cab8 to 02d5cac3 has its CatchHandler @ 02c5c6b0 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c5cab4 with catch @ 02c5cac0
                        */
    UnityEngine_Camera__ScreenPointToRay_5833240
              (&uStack_68,(float)iVar3 * 0.5,(float)iVar4 * 0.5,0,lVar5,0);
                    /* try { // try from 02c5cad0 to 02d5cb97 has its CatchHandler @ 02c5cad0
                       catch() { ... } // from try @ 02c5cad0 with catch @ 02c5cad0
                       catch() { ... } // from try @ 02c5ce48 with catch @ 02c5cad0
                       catch() { ... } // from try @ 02c5ce8c with catch @ 02c5cad0
                       catch() { ... } // from try @ 02c5cf0c with catch @ 02c5cad0
                       catch() { ... } // from try @ 02c5cf5c with catch @ 02c5cad0 */
    uStack_40 = uStack_58;
    uVar2 = uStack_40;
    uStack_40._0_4_ = (float)uStack_58;
    uStack_48 = uStack_60;
    uStack_50 = uStack_68;
    uVar9 = uStack_50;
    uStack_40 = uVar2;
    if (_UNK_012b5ef8 < ABS((float)uStack_40)) {
      uStack_50._4_4_ = (float)((ulong)uStack_68 >> 0x20);
      fVar7 = (param_1 - uStack_50._4_4_) / (float)uStack_40;
      uStack_50 = uVar9;
      auVar8 = UnityEngine_Ray__GetPoint_583a90c(fVar7,&uStack_50,0);
      return auVar8;
    }
    lVar6 = UnityEngine_Component__get_transform_58657bc(lVar5,0);
    if (lVar6 != 0) {
      auVar8 = UnityEngine_Transform__get_position_5873c08(lVar6,0);
      uVar9 = auVar8._8_8_;
      lVar5 = UnityEngine_Component__get_transform_58657bc(lVar5,0);
      if (lVar5 != 0) {
        UnityEngine_Transform__get_position_5873c08(lVar5,0);
        auVar1._8_8_ = uVar9;
        auVar1._0_8_ = auVar8._0_8_;
        return auVar1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

