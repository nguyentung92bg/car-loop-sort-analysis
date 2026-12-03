/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$ApplyBoneLayout
void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ApplyBoneLayout (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, int32_t lineCount, bool animate, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$ApplyBoneLayout
   void 
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ApplyBoneLayout
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, int32_t
   lineCount, bool animate, const MethodInfo* method); */

void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ApplyBoneLayout_2ceb584
               (undefined8 param_1,undefined8 param_2,ulong param_3)

{
  int iVar1;
  ulong uVar2;
  undefined8 uStack_28;
  
                    /* catch() { ... } // from try @ 02deb14c with catch @ 02deb584 */
                    /* catch() { ... } // from try @ 02deb134 with catch @ 02deb588 */
                    /* catch() { ... } // from try @ 02deb53c with catch @ 02deb58c */
                    /* catch() { ... } // from try @ 02deb43c with catch @ 02deb590 */
                    /* catch() { ... } // from try @ 02deb260 with catch @ 02deb594
                       catch() { ... } // from try @ 02deb550 with catch @ 02deb594 */
                    /* catch() { ... } // from try @ 02deb1a8 with catch @ 02deb598
                       catch() { ... } // from try @ 02deb548 with catch @ 02deb598 */
                    /* catch() { ... } // from try @ 02deb2d4 with catch @ 02deb59c */
                    /* catch() { ... } // from try @ 02deb1d8 with catch @ 02deb5a0 */
  if ((bRam000000000646fa16 & 1) == 0) {
                    /* catch() { ... } // from try @ 02deb3b0 with catch @ 02deb5a4 */
                    /* catch() { ... } // from try @ 02deb1b0 with catch @ 02deb5a8
                       catch() { ... } // from try @ 02deb54c with catch @ 02deb5a8 */
                    /* catch() { ... } // from try @ 02deb10c with catch @ 02deb5ac */
    FUN_028c25b8(PTR_DAT_060891d0);
                    /* catch() { ... } // from try @ 02deb448 with catch @ 02deb5b0
                       catch() { ... } // from try @ 02deb538 with catch @ 02deb5b0 */
    bRam000000000646fa16 = 1;
  }
  uStack_28 = 0;
                    /* try { // try from 02deb5c8 to 02eeb5df has its CatchHandler @ 02deb6c4 */
                    /* try { // try from 02deb5e0 to 02eeb6b3 has its CatchHandler @ 02deb074 */
  if ((((param_3 & 1) != 0) &&
      (iVar1 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetFilledLineCount_2b73430(param_1,0),
      iVar1 == 0)) &&
     (uVar2 = _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetState_object__315e2f0
                        (param_1,&uStack_28,*(undefined8 *)PTR_DAT_060891d0), (uVar2 & 1) == 0)) {
    _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__CloseTunnelDetails_2cebc64
              (param_1);
  }
  return;
}

