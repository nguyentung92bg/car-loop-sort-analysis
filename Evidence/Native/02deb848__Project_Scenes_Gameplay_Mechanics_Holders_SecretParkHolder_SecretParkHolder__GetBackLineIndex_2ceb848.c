/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$GetBackLineIndex
int32_t _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__GetBackLineIndex (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$GetBackLineIndex
   int32_t
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__GetBackLineIndex
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const
   MethodInfo* method); */

int _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__GetBackLineIndex_2ceb848
              (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  undefined8 uVar7;
  
                    /* try { // try from 02deb858 to 02eeb863 has its CatchHandler @ 02dec03c */
  if ((bRam000000000646fa13 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071838);
    FUN_028c25b8(PTR_DAT_060721a8);
                    /* try { // try from 02deb884 to 02eeb897 has its CatchHandler @ 02dec050 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646fa13 = 1;
  }
  puVar3 = PTR_DAT_060721a8;
  puVar2 = PTR_DAT_0606d8f8;
  lVar4 = *(long *)(param_1 + 0x30);
  if (lVar4 != 0) {
    iVar6 = 0;
    do {
      if (*(int *)(lVar4 + 0x18) <= iVar6) {
        return 0;
      }
                    /* try { // try from 02deb8b8 to 02eeb957 has its CatchHandler @ 02dec0a8 */
      lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar4,iVar6,*(undefined8 *)puVar3);
      if (lVar4 == 0) break;
      uVar7 = *(undefined8 *)(lVar4 + 0x20);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      uVar5 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
      if ((uVar5 & 1) != 0) {
        if ((*(long *)(param_1 + 0x30) != 0) &&
           (lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                              (*(long *)(param_1 + 0x30),iVar6,*(undefined8 *)puVar3), lVar4 != 0))
        {
          if (*(long *)(lVar4 + 0x18) == 0) {
            return -1;
          }
          iVar6 = *(int *)(*(long *)(lVar4 + 0x18) + 0x20);
          iVar1 = 0;
          if (iVar6 != 0) {
            iVar1 = *(int *)(lVar4 + 0x10) / iVar6;
          }
          return iVar1;
        }
        break;
      }
      lVar4 = *(long *)(param_1 + 0x30);
      iVar6 = iVar6 + 1;
    } while (lVar4 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

