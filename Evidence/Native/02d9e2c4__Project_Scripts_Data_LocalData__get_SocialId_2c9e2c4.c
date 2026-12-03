/* IL2CPP: _Project.Scripts.Data.LocalData$$get_SocialId
System_String_o* _Project_Scripts_Data_LocalData__get_SocialId (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.LocalData$$get_SocialId
   System_String_o* _Project_Scripts_Data_LocalData__get_SocialId (const MethodInfo* method); */

void _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar2 = PTR_DAT_06071070;
  if ((bRam000000000646f7cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06087860);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646f7cb = 1;
  }
  puVar3 = PTR_DAT_06087860;
  puVar1 = PTR_DAT_0606e300;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = *(undefined8 *)puVar3;
  uVar5 = *(undefined8 *)puVar1;
  if (pcRam00000000064804a8 == (code *)0x0) {
    pcRam00000000064804a8 = (code *)FUN_028c257c(&UNK_0129535d);
  }
                    /* WARNING: Could not recover jumptable at 0x05962a30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064804a8)(uVar4,uVar5);
  return;
}

