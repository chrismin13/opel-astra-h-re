// FUN_ram_00085494 @ ram:00085494  (132 bytes)

void FUN_ram_00085494(void)

{
  uint uVar1;
  int iVar2;
  byte local_c [8];
  
  iVar2 = eeprom_read(6,local_c,8);
  if (iVar2 == 2) {
    uVar1 = 0;
    do {
      (&DAT_ram_010350e2)[uVar1] = (short)(((uint)local_c[uVar1] * 0x9c4) / 500);
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 8);
    DAT_ram_010350e0 = 0;
  }
  else {
    FUN_ram_0002ea78(0x10,1);
    log_printf("EEPROM read failed\n ");
  }
  return;
}


/* ---- disassembly ----
ram:00085494  add -0xc,sp
ram:00085496  st.w lp,0x8[sp]
ram:0008549a  mov 0x6,r6
ram:0008549c  movea 0x0,sp,r7
ram:000854a0  mov 0x8,r8
ram:000854a2  jarl 0x0006aab0,lp
ram:000854a6  cmp 0x2,r10
ram:000854a8  bne 0x000854fc
ram:000854aa  mov 0x0,r9
ram:000854ac  LAB_ram_000854ac: movea 0x0,sp,r16
ram:000854b0  mov r9,r17
ram:000854b2  add r16,r17
ram:000854b4  ld.bu 0x0[r17],r14
ram:000854b8  mulhi 0x19,r14,r15
ram:000854bc  mov r15,r12
ram:000854be  mul 0x64,r12,r0
ram:000854c2  mov r12,r13
ram:000854c4  movea 0x1f4,r0,r11
ram:000854c8  mov r13,r10
ram:000854ca  divh r11,r10
ram:000854cc  mov 0x10350e0,r16
ram:000854d2  addi 0x2,r16,r17
ram:000854d6  mov r9,r14
ram:000854d8  shl 0x1,r14
ram:000854da  mov r14,r15
ram:000854dc  mov r15,r13
ram:000854de  add r17,r13
ram:000854e0  mov r10,r12
ram:000854e2  zxh r12
ram:000854e4  st.h r12,0x0[r13]
ram:000854e8  add 0x1,r9
ram:000854ea  zxb r9
ram:000854ec  mov r9,r11
ram:000854ee  cmp 0x8,r11
ram:000854f0  bc 0x000854ac
ram:000854f2  movhi 0x103,r0,r1
ram:000854f6  st.h r0,0x50e0[r1]
ram:000854fa  br 0x00085510
ram:000854fc  LAB_ram_000854fc: movea 0x10,r0,r6
ram:00085500  mov 0x1,r7
ram:00085502  jarl 0x0002ea78,lp
ram:00085506  mov 0xd80a0,r6
ram:0008550c  jarl 0x0002eac0,lp
ram:00085510  LAB_ram_00085510: ld.w 0x8[sp],lp
ram:00085514  add 0xc,sp
ram:00085516  jmp [lp]
*/
