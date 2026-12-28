// FUN_ram_00013dfe @ ram:00013dfe  (144 bytes)

undefined4 FUN_ram_00013dfe(int param_1)

{
  FUN_ram_000acbce(&DAT_ram_010457c8,*(undefined4 *)(param_1 + 8),8);
  DAT_ram_010030fc = DAT_ram_010030fc | 4;
  DAT_ram_0104624e = (ushort)DAT_ram_010457cd * 0x100 + (ushort)DAT_ram_010457ce;
  if ((((DAT_ram_0104570c & 0x40) != 0) && ((DAT_ram_010457cc & 0xf) == 1)) &&
     ((DAT_ram_000c1946 & DAT_ram_0104624e) != 0)) {
    FUN_ram_00013df4();
  }
  return 0;
}


/* ---- disassembly ----
ram:00013dfe  add -0x4,sp
ram:00013e00  st.w lp,0x0[sp]
ram:00013e04  mov r6,r10
ram:00013e06  mov 0x10457c8,r6
ram:00013e0c  ld.w 0x8[r10],r7
ram:00013e10  mov 0x8,r8
ram:00013e12  jarl 0x000acbce,lp
ram:00013e16  movhi 0x100,r0,r1
ram:00013e1a  set1 0x2,0x30fc[r1]
ram:00013e1e  movhi 0x104,r0,r17
ram:00013e22  ld.bu 0x57ce[r17],r17
ram:00013e26  mov r17,r16
ram:00013e28  movhi 0x104,r0,r15
ram:00013e2c  ld.bu 0x57cd[r15],r15
ram:00013e30  mov r15,r14
ram:00013e32  mov r14,r13
ram:00013e34  shl 0x8,r13
ram:00013e36  mov r13,r12
ram:00013e38  add r16,r12
ram:00013e3a  mov r12,r11
ram:00013e3c  zxh r11
ram:00013e3e  movhi 0x104,r0,r1
ram:00013e42  st.h r11,0x624e[r1]
ram:00013e46  movhi 0x104,r0,r1
ram:00013e4a  tst1 0x6,0x570c[r1]
ram:00013e4e  be 0x00013e82
ram:00013e50  movhi 0x104,r0,r10
ram:00013e54  ld.b 0x57cc[r10],r10
ram:00013e58  andi 0xf,r10,r10
ram:00013e5c  cmp 0x1,r10
ram:00013e5e  bne 0x00013e82
ram:00013e60  movhi 0x104,r0,r17
ram:00013e64  ld.hu 0x624e[r17],r17
ram:00013e68  mov 0xc193a,r15
ram:00013e6e  addi 0xc,r15,r16
ram:00013e72  ld.hu 0x0[r16],r14
ram:00013e76  mov r14,r13
ram:00013e78  and r17,r13
ram:00013e7a  cmp r0,r13
ram:00013e7c  be 0x00013e82
ram:00013e7e  jarl 0x00013df4,lp
ram:00013e82  LAB_ram_00013e82: mov 0x0,r11
ram:00013e84  mov r11,r10
ram:00013e86  ld.w 0x0[sp],lp
ram:00013e8a  add 0x4,sp
ram:00013e8c  jmp [lp]
*/
