/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$ApplyFrontGroupOutline
void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ApplyFrontGroupOutline (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$ApplyFrontGroupOutline
   void 
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ApplyFrontGroupOutline
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ApplyFrontGroupOutline_2cecc70
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  long lStack_38;
  
  if ((bRam000000000646fa23 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060734b0);
    FUN_028c25b8(PTR_DAT_060734b8);
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646fa23 = 1;
  }
  lStack_38 = 0;
  uVar3 = _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetFrontGroupUnits_2b702a0
                    (param_1,&lStack_38,0);
  puVar2 = PTR_DAT_060734b8;
  puVar1 = PTR_DAT_060717b8;
  if ((uVar3 & 1) == 0) {
    return;
  }
  if (lStack_38 != 0) {
    iVar6 = 0;
    do {
      if (*(int *)(lStack_38 + 0x18) <= iVar6) {
        return;
      }
      plVar4 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                 (lStack_38,iVar6,*(undefined8 *)puVar2);
      if (plVar4 == (long *)0x0) break;
      (**(code **)(*plVar4 + 0x758))(plVar4,10,0,*(undefined8 *)(*plVar4 + 0x760));
      lVar5 = *(long *)puVar1;
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar1;
      }
      lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x98);
      if (lVar5 != 0) {
        if (lVar5 == 0) break;
        (**(code **)(lVar5 + 0x18))
                  (*(undefined8 *)(lVar5 + 0x40),plVar4,*(undefined8 *)(lVar5 + 0x28));
      }
      iVar6 = iVar6 + 1;
    } while (lStack_38 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

