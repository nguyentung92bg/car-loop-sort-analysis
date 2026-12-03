/* IL2CPP: _GameCore.Scripts.Controllers.LevelController$$OnMatchVehicles
void _GameCore_Scripts_Controllers_LevelController__OnMatchVehicles (_GameCore_Scripts_Controllers_LevelController_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LevelController$$OnMatchVehicles
   void _GameCore_Scripts_Controllers_LevelController__OnMatchVehicles
   (_GameCore_Scripts_Controllers_LevelController_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LevelController__OnMatchVehicles_2962dd8
               (long param_1,long *param_2)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  if ((bRam000000000646db71 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071700);
    bRam000000000646db71 = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071700 + 0x130);
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071700))
    {
                    /* try { // try from 02a62e50 to 02b62e57 has its CatchHandler @ 02a62ef0 */
      if ((bRam000000000646db73 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06075948);
        FUN_028c25b8(PTR_DAT_06075950);
        FUN_028c25b8(PTR_DAT_06075958);
        bRam000000000646db73 = 1;
      }
      if (*(long *)(param_1 + 0x40) != 0) {
        uVar2 = System_Collections_Generic_Dictionary_object__object___ContainsKey_474e170
                          (*(long *)(param_1 + 0x40),param_2,*(undefined8 *)PTR_DAT_06075948);
        if ((uVar2 & 1) == 0) {
          return;
        }
        if ((*(long *)(param_1 + 0x40) != 0) &&
           (lVar3 = System_Collections_Generic_Dictionary_object__object___get_Item_474defc
                              (*(long *)(param_1 + 0x40),param_2,*(undefined8 *)PTR_DAT_06075950),
           lVar3 != 0)) {
          uVar5 = *(undefined8 *)PTR_DAT_06075958;
          if (0 < *(int *)(lVar3 + 0x24)) {
            System_Array__Clear_4ed59b0(*(undefined8 *)(lVar3 + 0x18),0,*(int *)(lVar3 + 0x24),0);
            lVar4 = *(long *)(lVar3 + 0x10);
            if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            System_Array__Clear_4ed59b0(lVar4,0,*(undefined4 *)(lVar4 + 0x18),0);
            *(undefined8 *)(lVar3 + 0x20) = 0;
            *(undefined4 *)(lVar3 + 0x28) = 0xffffffff;
          }
          *(int *)(lVar3 + 0x38) = *(int *)(lVar3 + 0x38) + 1;
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

