// FUN_ram_000a4ed8 @ ram:000a4ed8  (254 bytes)

void FUN_ram_000a4ed8(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (((&DAT_ram_01002490)[uVar1 * 0x10] == '\0') &&
       (*(int *)(&DAT_ram_0100248c + uVar1 * 0x10) == 0)) {
      *(undefined4 *)(&DAT_ram_0100248c + uVar1 * 0x10) = 2;
      if ((ushort)(&DAT_ram_01002484)[uVar1 * 8] < 0xff) {
        (&DAT_ram_01002484)[uVar1 * 8] = (&DAT_ram_01002484)[uVar1 * 8] + -1;
      }
      FUN_ram_000a49d6(uVar1);
      FUN_ram_000a4c0c(uVar1);
      (&DAT_ram_01002484)[uVar1 * 8] = 0;
    }
    else if ((&DAT_ram_01002490)[uVar1 * 0x10] == '\x02') {
      (&DAT_ram_01002484)[uVar1 * 8] = 0;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 7);
  DAT_ram_01041e11 = 0;
  DAT_ram_01041e0c = 0;
  return;
}


/* ---- disassembly ----
ram:000a4ed8  add -0x8,sp
ram:000a4eda  st.w lp,0x4[sp]
ram:000a4ede  st.w r29,0x0[sp]
ram:000a4ee2  mov 0x0,r29
ram:000a4ee4  LAB_ram_000a4ee4: mov r29,r16
ram:000a4ee6  shl 0x4,r16
ram:000a4ee8  mov r16,r17
ram:000a4eea  mov 0x1002484,r14
ram:000a4ef0  mov r17,r15
ram:000a4ef2  add r14,r15
ram:000a4ef4  ld.bu 0xc[r15],r13
ram:000a4ef8  cmp r0,r13
ram:000a4efa  bne 0x000a4f84
ram:000a4efc  mov r29,r11
ram:000a4efe  shl 0x4,r11
ram:000a4f00  mov r11,r12
ram:000a4f02  mov 0x1002484,r17
ram:000a4f08  mov r12,r10
ram:000a4f0a  add r17,r10
ram:000a4f0c  ld.w 0x8[r10],r16
ram:000a4f10  cmp r0,r16
ram:000a4f12  bne 0x000a4f84
ram:000a4f14  mov r29,r14
ram:000a4f16  shl 0x4,r14
ram:000a4f18  mov r14,r15
ram:000a4f1a  mov 0x1002484,r12
ram:000a4f20  mov r15,r13
ram:000a4f22  add r12,r13
ram:000a4f24  mov 0x2,r11
ram:000a4f26  st.w r11,0x8[r13]
ram:000a4f2a  mov r29,r17
ram:000a4f2c  shl 0x4,r17
ram:000a4f2e  mov r17,r10
ram:000a4f30  mov 0x1002484,r15
ram:000a4f36  mov r10,r16
ram:000a4f38  add r15,r16
ram:000a4f3a  ld.hu 0x0[r16],r14
ram:000a4f3e  addi -0xff,r14,r0
ram:000a4f42  bc 0x000a4f5e
ram:000a4f44  mov r29,r12
ram:000a4f46  shl 0x4,r12
ram:000a4f48  mov r12,r13
ram:000a4f4a  mov 0x1002484,r10
ram:000a4f50  mov r13,r11
ram:000a4f52  add r10,r11
ram:000a4f54  ld.hu 0x0[r11],r17
ram:000a4f58  add -0x1,r17
ram:000a4f5a  st.h r17,0x0[r11]
ram:000a4f5e  LAB_ram_000a4f5e: mov r29,r16
ram:000a4f60  mov r16,r6
ram:000a4f62  jarl 0x000a49d6,lp
ram:000a4f66  mov r29,r15
ram:000a4f68  mov r15,r6
ram:000a4f6a  jarl 0x000a4c0c,lp
ram:000a4f6e  mov r29,r13
ram:000a4f70  shl 0x4,r13
ram:000a4f72  mov r13,r14
ram:000a4f74  mov 0x1002484,r11
ram:000a4f7a  mov r14,r12
ram:000a4f7c  add r11,r12
ram:000a4f7e  st.h r0,0x0[r12]
ram:000a4f82  br 0x000a4fb0
ram:000a4f84  LAB_ram_000a4f84: mov r29,r17
ram:000a4f86  shl 0x4,r17
ram:000a4f88  mov r17,r10
ram:000a4f8a  mov 0x1002484,r15
ram:000a4f90  mov r10,r16
ram:000a4f92  add r15,r16
ram:000a4f94  ld.bu 0xc[r16],r14
ram:000a4f98  cmp 0x2,r14
ram:000a4f9a  bne 0x000a4fb0
ram:000a4f9c  mov r29,r12
ram:000a4f9e  shl 0x4,r12
ram:000a4fa0  mov r12,r13
ram:000a4fa2  mov 0x1002484,r10
ram:000a4fa8  mov r13,r11
ram:000a4faa  add r10,r11
ram:000a4fac  st.h r0,0x0[r11]
ram:000a4fb0  LAB_ram_000a4fb0: add 0x1,r29
ram:000a4fb2  zxb r29
ram:000a4fb4  mov r29,r17
ram:000a4fb6  cmp 0x7,r17
ram:000a4fb8  bc 0x000a4ee4
ram:000a4fba  movhi 0x104,r0,r1
ram:000a4fbe  st.b r0,0x1e11[r1]
ram:000a4fc2  movhi 0x104,r0,r1
ram:000a4fc6  st.w r0,0x1e0c[r1]
ram:000a4fca  ld.w 0x4[sp],lp
ram:000a4fce  ld.w 0x0[sp],r29
ram:000a4fd2  add 0x8,sp
ram:000a4fd4  jmp [lp]
*/
