// FUN_ram_0007edde @ ram:0007edde  (266 bytes)

void FUN_ram_0007edde(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 auStack_48 [64];
  
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,&DAT_ram_000d6b08);
  FUN_ram_0008c466(param_2,0,0xb);
  if (DAT_ram_01003f84 != '\0') {
    FUN_ram_000362ec(&DAT_ram_01003f80,&uStack_4b);
    FUN_ram_000bd96e(auStack_48,"%.2d:%.2d",uStack_4b,uStack_4a);
    FUN_ram_0008c312(param_2,auStack_48);
  }
  FUN_ram_0008c466(param_2,1,0xc);
  FUN_ram_0008c312(param_2,&DAT_ram_000d6b10);
  FUN_ram_0008c466(param_2,0,0x14);
  if (DAT_ram_01003f88 == '\0') {
    FUN_ram_0008c312(param_2,&DAT_ram_000d6b18);
  }
  else {
    FUN_ram_0008c312(param_2,&DAT_ram_000d6b00);
  }
  FUN_ram_0008c466(param_2,1,0x15);
  FUN_ram_0008c312(param_2,"CorrRDS:");
  FUN_ram_0008c612(param_2,0);
  iVar1 = FUN_ram_00036664(&DAT_ram_01003f70);
  if (iVar1 == 0) {
    FUN_ram_0008c312(param_2,&DAT_ram_000d6b04);
  }
  else {
    FUN_ram_0008c312(param_2,&DAT_ram_000d6b1b);
  }
  return;
}


/* ---- disassembly ----
ram:0007edde  addi -0x4c,sp,sp
ram:0007ede2  st.w lp,0x48[sp]
ram:0007ede6  st.w r29,0x44[sp]
ram:0007edea  mov r7,r29
ram:0007edec  mov r29,r6
ram:0007edee  mov 0x0,r7
ram:0007edf0  mov 0x0,r8
ram:0007edf2  jarl 0x0008bf60,lp
ram:0007edf6  mov r29,r6
ram:0007edf8  mov 0xd6b08,r7
ram:0007edfe  jarl 0x0008c312,lp
ram:0007ee02  mov r29,r6
ram:0007ee04  mov 0x0,r7
ram:0007ee06  mov 0xb,r8
ram:0007ee08  jarl 0x0008c466,lp
ram:0007ee0c  movhi 0x100,r0,r17
ram:0007ee10  ld.bu 0x3f84[r17],r17
ram:0007ee14  cmp r0,r17
ram:0007ee16  be 0x0007ee4a
ram:0007ee18  mov 0x1003f80,r6
ram:0007ee1e  movea 0x1,sp,r7
ram:0007ee22  jarl 0x000362ec,lp
ram:0007ee26  ld.bu 0x1[sp],r16
ram:0007ee2a  mov r16,r8
ram:0007ee2c  ld.bu 0x2[sp],r15
ram:0007ee30  mov r15,r9
ram:0007ee32  movea 0x4,sp,r6
ram:0007ee36  mov 0xd6b20,r7
ram:0007ee3c  jarl 0x000bd96e,lp
ram:0007ee40  mov r29,r6
ram:0007ee42  movea 0x4,sp,r7
ram:0007ee46  jarl 0x0008c312,lp
ram:0007ee4a  LAB_ram_0007ee4a: mov r29,r6
ram:0007ee4c  mov 0x1,r7
ram:0007ee4e  mov 0xc,r8
ram:0007ee50  jarl 0x0008c466,lp
ram:0007ee54  mov r29,r6
ram:0007ee56  mov 0xd6b10,r7
ram:0007ee5c  jarl 0x0008c312,lp
ram:0007ee60  mov r29,r6
ram:0007ee62  mov 0x0,r7
ram:0007ee64  movea 0x14,r0,r8
ram:0007ee68  jarl 0x0008c466,lp
ram:0007ee6c  movhi 0x100,r0,r14
ram:0007ee70  ld.bu 0x3f88[r14],r14
ram:0007ee74  cmp r0,r14
ram:0007ee76  be 0x0007ee86
ram:0007ee78  mov r29,r6
ram:0007ee7a  mov 0xd6b00,r7
ram:0007ee80  jarl 0x0008c312,lp
ram:0007ee84  br 0x0007ee92
ram:0007ee86  LAB_ram_0007ee86: mov r29,r6
ram:0007ee88  mov 0xd6b18,r7
ram:0007ee8e  jarl 0x0008c312,lp
ram:0007ee92  LAB_ram_0007ee92: mov r29,r6
ram:0007ee94  mov 0x1,r7
ram:0007ee96  movea 0x15,r0,r8
ram:0007ee9a  jarl 0x0008c466,lp
ram:0007ee9e  mov r29,r6
ram:0007eea0  mov 0xd6b2c,r7
ram:0007eea6  jarl 0x0008c312,lp
ram:0007eeaa  mov r29,r6
ram:0007eeac  mov 0x0,r7
ram:0007eeae  jarl 0x0008c612,lp
ram:0007eeb2  mov 0x1003f70,r6
ram:0007eeb8  jarl 0x00036664,lp
ram:0007eebc  cmp r0,r10
ram:0007eebe  be 0x0007eece
ram:0007eec0  mov r29,r6
ram:0007eec2  mov 0xd6b1b,r7
ram:0007eec8  jarl 0x0008c312,lp
ram:0007eecc  br 0x0007eeda
ram:0007eece  LAB_ram_0007eece: mov r29,r6
ram:0007eed0  mov 0xd6b04,r7
ram:0007eed6  jarl 0x0008c312,lp
ram:0007eeda  LAB_ram_0007eeda: ld.w 0x48[sp],lp
ram:0007eede  ld.w 0x44[sp],r29
ram:0007eee2  addi 0x4c,sp,sp
ram:0007eee6  jmp [lp]
*/
