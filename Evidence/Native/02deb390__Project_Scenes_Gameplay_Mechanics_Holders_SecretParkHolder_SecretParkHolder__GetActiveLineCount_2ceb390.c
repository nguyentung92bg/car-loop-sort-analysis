/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$GetActiveLineCount
int32_t _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__GetActiveLineCount (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$GetActiveLineCount
   int32_t
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__GetActiveLineCount
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const
   MethodInfo* method); */

int _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__GetActiveLineCount_2ceb390
              (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  undefined8 uVar7;
  int iVar8;
  
  if ((bRam000000000646fa1d & 1) == 0) {
                    /* try { // try from 02deb3b0 to 02eeb437 has its CatchHandler @ 02deb5a4 */
    FUN_028c25b8(PTR_DAT_06071838);
    FUN_028c25b8(PTR_DAT_060721a8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646fa1d = 1;
  }
  puVar2 = PTR_DAT_060721a8;
  puVar1 = PTR_DAT_0606d8f8;
  lVar4 = *(long *)(param_1 + 0x30);
  if (lVar4 != 0) {
    iVar6 = 0;
    iVar8 = -1;
    do {
      if (*(int *)(lVar4 + 0x18) <= iVar6) {
        iVar6 = 1;
        if (1 < iVar8 + 1) {
          iVar6 = iVar8 + 1;
        }
        return iVar6;
      }
      lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar4,iVar6,*(undefined8 *)puVar2);
      if (lVar4 == 0) break;
      uVar7 = *(undefined8 *)(lVar4 + 0x20);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 02deb43c to 02eeb443 has its CatchHandler @ 02deb590 */
      uVar5 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
                    /* try { // try from 02deb448 to 02eeb44f has its CatchHandler @ 02deb5b0 */
                    /* try { // try from 02deb450 to 02eeb50f has its CatchHandler @ 02deb074 */
      if (((uVar5 & 1) != 0) &&
         (iVar3 = _Project_Scripts_Gameplay_Items_Holder_Cell__get_LineIndex_2b65ab4(lVar4,0),
         iVar8 <= iVar3)) {
        iVar8 = iVar3;
      }
      lVar4 = *(long *)(param_1 + 0x30);
      iVar6 = iVar6 + 1;
    } while (lVar4 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

