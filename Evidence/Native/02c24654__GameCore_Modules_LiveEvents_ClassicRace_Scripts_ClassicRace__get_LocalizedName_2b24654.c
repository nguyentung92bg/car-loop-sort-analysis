/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$get_LocalizedName
System_String_o* _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_LocalizedName (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e0dcac) */
/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$get_LocalizedName
   System_String_o* _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_LocalizedName
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_LocalizedName_2b24654(void)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_CurrentTemplate_2b24594
                    ();
  puVar1 = PTR_DAT_060711c8;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646eaeb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646eaeb = 1;
  }
  uVar3 = *(undefined8 *)(lVar2 + 0x28);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  return uVar3;
}

