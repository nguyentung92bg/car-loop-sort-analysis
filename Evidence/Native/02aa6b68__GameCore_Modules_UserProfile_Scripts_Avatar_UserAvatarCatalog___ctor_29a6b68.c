/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarCatalog$$.ctor
void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog___ctor (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarCatalog$$.ctor
   void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog___ctor
   (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarCatalog___ctor_29a6b68(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  
  puVar5 = PTR_DAT_06077180;
  puVar4 = PTR_DAT_06077068;
  puVar3 = PTR_DAT_06077060;
  puVar2 = PTR_DAT_06076f68;
  puVar1 = PTR_DAT_06076f60;
  if ((bRam000000000646ddf1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077068);
    FUN_028c25b8(PTR_DAT_06077060);
    FUN_028c25b8(PTR_DAT_06077180);
    FUN_028c25b8(PTR_DAT_06076f68);
    FUN_028c25b8(PTR_DAT_06076f60);
    bRam000000000646ddf1 = 1;
  }
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_Dictionary_object__object____ctor_474d1a4(uVar6,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x20) = uVar6;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x20),uVar6);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar6,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x28) = uVar6;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x28),uVar6);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar6,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x30) = uVar6;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x30),uVar6);
  puVar1 = PTR_DAT_0606d8f8;
  uVar6 = *(undefined8 *)puVar5;
  if ((bRam00000000064807c0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam00000000064807c0 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  System_Object___ctor_4ef61b4(param_1,0);
  if (pcRam00000000064807c8 == (code *)0x0) {
    pcRam00000000064807c8 = (code *)FUN_028c257c(&UNK_012b18c6);
  }
                    /* WARNING: Could not recover jumptable at 0x0596a330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064807c8)(param_1);
  return;
}

