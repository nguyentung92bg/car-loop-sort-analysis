/* IL2CPP: _GameCore.Scripts.Controllers.LevelController$$RemoveUnitGroup
void _GameCore_Scripts_Controllers_LevelController__RemoveUnitGroup (_GameCore_Scripts_Controllers_LevelController_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LevelController$$RemoveUnitGroup
   void _GameCore_Scripts_Controllers_LevelController__RemoveUnitGroup
   (_GameCore_Scripts_Controllers_LevelController_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LevelController__RemoveUnitGroup_2962e60
               (long param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
                    /* try { // try from 02a62e64 to 02b62e9b has its CatchHandler @ 02a62ef4 */
  if ((bRam000000000646db73 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075948);
    FUN_028c25b8(PTR_DAT_06075950);
                    /* try { // try from 02a62e9c to 02b62ee7 has its CatchHandler @ 02a62b40 */
    FUN_028c25b8(PTR_DAT_06075958);
    bRam000000000646db73 = 1;
  }
  if (*(long *)(param_1 + 0x40) != 0) {
    uVar1 = System_Collections_Generic_Dictionary_object__object___ContainsKey_474e170
                      (*(long *)(param_1 + 0x40),param_2,*(undefined8 *)PTR_DAT_06075948);
    if ((uVar1 & 1) == 0) {
      return;
    }
    if ((*(long *)(param_1 + 0x40) != 0) &&
       (lVar2 = System_Collections_Generic_Dictionary_object__object___get_Item_474defc
                          (*(long *)(param_1 + 0x40),param_2,*(undefined8 *)PTR_DAT_06075950),
       lVar2 != 0)) {
                    /* try { // try from 02a62ee8 to 02b62eeb has its CatchHandler @ 02a62eec */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a62ee8 with catch @ 02a62eec
                       try { // try from 02a62eec to 02b62f0b has its CatchHandler @ 02a62b40 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a62e50 with catch @ 02a62ef0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a62e64 with catch @ 02a62ef4
                        */
      uVar4 = *(undefined8 *)PTR_DAT_06075958;
      if (0 < *(int *)(lVar2 + 0x24)) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar2 + 0x18),0,*(int *)(lVar2 + 0x24),0);
        lVar3 = *(long *)(lVar2 + 0x10);
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        System_Array__Clear_4ed59b0(lVar3,0,*(undefined4 *)(lVar3 + 0x18),0);
        *(undefined8 *)(lVar2 + 0x20) = 0;
        *(undefined4 *)(lVar2 + 0x28) = 0xffffffff;
      }
      *(int *)(lVar2 + 0x38) = *(int *)(lVar2 + 0x38) + 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a62f0c to 02b62f0f has its CatchHandler @ 02a62f38 */
  FUN_028c284c();
}

