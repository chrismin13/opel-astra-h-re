// Tpl_FindByNo @ ram:0005db82  (56 bytes)

/* copy of Tpl_FindTypewriter (5f0d0), same code */

char * Tpl_FindByNo(undefined4 param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((byte)*PTR_DAT_ram_0012a31c_ram_00125e70 <= uVar1) {
      return (char *)0x0;
    }
    if (param_2 == PTR_DAT_ram_001296bc_ram_00125de4[uVar1 * 0x24]) break;
    uVar1 = uVar1 + 1 & 0xff;
  }
  return PTR_DAT_ram_001296bc_ram_00125de4 + uVar1 * 0x24;
}


/* ---- disassembly ----
ram:0005db82  zxb r7
ram:0005db84  mov 0x0,r10
ram:0005db86  br 0x0005dba6
ram:0005db88  LAB_ram_0005db88: movhi 0x12,r0,r11
ram:0005db8c  ld.w 0x5de4[r11],r11
ram:0005db90  mulhi 0x24,r10,r17
ram:0005db94  add r17,r11
ram:0005db96  ld.bu 0x0[r11],r14
ram:0005db9a  cmp r14,r7
ram:0005db9c  bne 0x0005dba2
ram:0005db9e  mov r11,r10
ram:0005dba0  br 0x0005dbb8
ram:0005dba2  LAB_ram_0005dba2: add 0x1,r10
ram:0005dba4  zxb r10
ram:0005dba6  LAB_ram_0005dba6: movhi 0x12,r0,r11
ram:0005dbaa  ld.w 0x5e70[r11],r11
ram:0005dbae  ld.bu 0x0[r11],r11
ram:0005dbb2  cmp r11,r10
ram:0005dbb4  bc 0x0005db88
ram:0005dbb6  mov 0x0,r10
ram:0005dbb8  LAB_ram_0005dbb8: jmp [lp]
*/
