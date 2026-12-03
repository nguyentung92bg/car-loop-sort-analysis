/* IL2CPP: _Project.Scripts.Data.AvatarsData$$SetAllAvatarsAsSeen
void _Project_Scripts_Data_AvatarsData__SetAllAvatarsAsSeen (_Project_Scripts_Data_AvatarsData_o* __this, bool saveToLocal, bool saveToCloud, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.AvatarsData$$SetAllAvatarsAsSeen
   void _Project_Scripts_Data_AvatarsData__SetAllAvatarsAsSeen (_Project_Scripts_Data_AvatarsData_o*
   __this, bool saveToLocal, bool saveToCloud, const MethodInfo* method); */

void _Project_Scripts_Data_AvatarsData__SetAllAvatarsAsSeen_2c97f88
               (long param_1,uint param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  undefined1 auStack_38 [8];
  
  if ((bRam000000000646f797 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087488);
    FUN_028c25b8(PTR_DAT_06087490);
    FUN_028c25b8(PTR_DAT_06087498);
    FUN_028c25b8(PTR_DAT_060874a0);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646f797 = 1;
  }
  puVar3 = PTR_DAT_06087490;
  puVar2 = PTR_DAT_06087488;
  puVar1 = PTR_DAT_06070fe0;
  uStack_58 = 0;
  uStack_50 = 0;
  lStack_48 = 0;
  auStack_38[0] = 0;
  if (*(long *)(param_1 + 0x18) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_58,*(long *)(param_1 + 0x18),*(undefined8 *)PTR_DAT_060874a0);
    while( true ) {
      uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_58,*(undefined8 *)puVar3);
      if ((uVar4 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_58,*(undefined8 *)puVar2);
        auStack_38[0] =
             _Project_Scripts_Data_AvatarsData__Save_2c977dc(param_1,param_2 & 1,param_3 & 1);
        Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_38,0);
        lVar5 = *(long *)puVar1;
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar1;
        }
        lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x130);
        if (lVar5 != 0) {
          (**(code **)(lVar5 + 0x18))(*(undefined8 *)(lVar5 + 0x40),*(undefined8 *)(lVar5 + 0x28));
        }
        return;
      }
      if (lStack_48 == 0) break;
      if (*(char *)(lStack_48 + 0x18) == '\0') {
        _Project_Scripts_Data_AvatarsData__SetAvatarAsSeen_2c98168
                  (param_1,*(undefined8 *)(lStack_48 + 0x10),0,0);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

