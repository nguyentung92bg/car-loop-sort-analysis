/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitID$$Equals
bool _Project_Scripts_Gameplay_Items_GameUnitID__Equals (_Project_Scripts_Gameplay_Items_GameUnitID_o* __this, Il2CppObject* otherId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitID$$Equals
   bool _Project_Scripts_Gameplay_Items_GameUnitID__Equals
   (_Project_Scripts_Gameplay_Items_GameUnitID_o* __this, Il2CppObject* otherId, const MethodInfo*
   method); */

bool _Project_Scripts_Gameplay_Items_GameUnitID__Equals_2b6657c(long param_1,long *param_2)

{
  byte bVar1;
  
  if ((bRam000000000646ecb9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fd48);
    bRam000000000646ecb9 = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607fd48 + 0x130);
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607fd48))
    {
      if (param_2 != (long *)0x0) {
        return *(int *)(param_1 + 0x10) == (int)param_2[2];
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return false;
}

