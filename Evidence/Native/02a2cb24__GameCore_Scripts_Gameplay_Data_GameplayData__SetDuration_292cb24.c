/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayData$$SetDuration
void _GameCore_Scripts_Gameplay_Data_GameplayData__SetDuration (_GameCore_Scripts_Gameplay_Data_GameplayData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayData$$SetDuration
   void _GameCore_Scripts_Gameplay_Data_GameplayData__SetDuration
   (_GameCore_Scripts_Gameplay_Data_GameplayData_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Gameplay_Data_GameplayData__SetDuration_292cb24(long param_1)

{
  long lVar1;
  float fVar2;
  
  if ((bRam000000000646d97d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073ad8);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a2caf4 with catch @ 02a2cb50
                        */
    FUN_028c25b8(PTR_DAT_06073ae8);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a2c9e0 with catch @ 02a2cb54
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a2c9d0 with catch @ 02a2cb58
                        */
    bRam000000000646d97d = 1;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a2ca1c with catch @ 02a2cb5c
                        */
  fVar2 = (float)UnityEngine_Time__get_time_5871350(0);
  if (fVar2 - *(float *)(param_1 + 0x28) <= 1.0) {
    return;
  }
  lVar1 = *(long *)(param_1 + 0x20);
  if (lVar1 != 0) {
    lVar1 = System_Collections_Generic_List_object___get_Item_35b3520
                      (lVar1,*(int *)(lVar1 + 0x18) + -1,*(undefined8 *)PTR_DAT_06073ae8);
    fVar2 = (float)UnityEngine_Time__get_time_5871350(0);
    if (lVar1 != 0) {
      *(float *)(lVar1 + 0x20) = fVar2 - *(float *)(param_1 + 0x28);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

