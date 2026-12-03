/* IL2CPP: _GameCore.Modules.Race.Scripts.Racer$$get_IsMainRacer
bool _GameCore_Modules_Race_Scripts_Racer__get_IsMainRacer (_GameCore_Modules_Race_Scripts_Racer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Race.Scripts.Racer$$get_IsMainRacer
   bool _GameCore_Modules_Race_Scripts_Racer__get_IsMainRacer
   (_GameCore_Modules_Race_Scripts_Racer_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_Race_Scripts_Racer__get_IsMainRacer_29b8404(long param_1)

{
  long lVar1;
  undefined *puVar2;
  bool bVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  
  if ((bRam000000000646de96 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072940);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646de96 = 1;
  }
  uVar4 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4(0);
  uVar5 = System_String__IsNullOrEmpty_4d38190(uVar4,0);
  puVar2 = PTR_DAT_060727c8;
  if ((uVar5 & 1) == 0) {
    lVar6 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4(0);
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d884 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d884 = '\x01';
    }
    lVar6 = *(long *)puVar2;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar2;
    }
    if ((**(long **)(lVar6 + 0xb8) == 0) ||
       (lVar6 = System_Lazy_object___get_Value_34b5d60
                          (**(long **)(lVar6 + 0xb8),*(undefined8 *)PTR_DAT_06072940), lVar6 == 0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar7 = _Project_Scripts_Backend_Services_ProfileService__get_Player_2cbfbc4(lVar6,0);
    lVar6 = 0;
    if (lVar7 != 0) {
      lVar6 = *(long *)(lVar7 + 0x20);
    }
  }
  lVar7 = *(long *)(param_1 + 0x20);
  if (lVar6 == lVar7) {
    return true;
  }
  if (lVar6 != 0) {
    if (lVar7 == 0) {
      return false;
    }
    if (*(int *)(lVar6 + 0x10) != *(int *)(lVar7 + 0x10)) {
      return false;
    }
    lVar1 = lVar6 + 0x14;
    lVar7 = lVar7 + 0x14;
    lVar6 = (long)*(int *)(lVar6 + 0x10) << 1;
    if (lVar1 != lVar7) {
      lVar8 = System_IntPtr__op_Explicit_4eff630(0,0,lVar6,0);
      uVar4 = System_IntPtr__op_Explicit_4eff63c(lVar6,0);
      uVar5 = System_IntPtr__op_Explicit_4eff648(uVar4,0);
      if (7 < uVar5) {
        lVar6 = System_IntPtr__op_Subtraction_4eff65c(uVar4,8,0);
        while( true ) {
          uVar5 = System_IntPtr__op_Explicit_4eff648(lVar6,0);
          uVar9 = System_IntPtr__op_Explicit_4eff648(lVar8,0);
          if (uVar5 <= uVar9) {
            return *(long *)(lVar1 + lVar6) == *(long *)(lVar7 + lVar6);
          }
          uVar5 = System_UIntPtr__op_Inequality_4f0d9b4
                            (*(undefined8 *)(lVar1 + lVar8),*(undefined8 *)(lVar7 + lVar8),0);
          if ((uVar5 & 1) != 0) break;
          lVar8 = System_IntPtr__op_Addition_4eff654(lVar8,8,0);
        }
        return false;
      }
      uVar5 = System_IntPtr__op_Explicit_4eff648(uVar4,0);
      uVar9 = System_IntPtr__op_Explicit_4eff648(lVar8,0);
      if (uVar9 < uVar5) {
        do {
          bVar3 = *(char *)(lVar1 + lVar8) == *(char *)(lVar7 + lVar8);
          if (!bVar3) {
            return bVar3;
          }
          lVar8 = System_IntPtr__op_Addition_4eff654(lVar8,1,0);
          uVar5 = System_IntPtr__op_Explicit_4eff648(uVar4,0);
          uVar9 = System_IntPtr__op_Explicit_4eff648(lVar8,0);
        } while (uVar9 < uVar5);
        return bVar3;
      }
    }
    return true;
  }
  return false;
}

