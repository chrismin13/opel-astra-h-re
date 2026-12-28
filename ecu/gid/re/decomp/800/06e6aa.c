// FUN_ram_0006e6aa @ ram:0006e6aa  (140 bytes)

bool FUN_ram_0006e6aa(char param_1,undefined4 param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = false;
  uVar2 = 0;
  while ((uVar2 < 0x10 && (!bVar1))) {
    if ((&DAT_ram_000d2c7a)[uVar2 * 3] == param_1) {
      bVar1 = true;
      *(bool *)param_2 = (&DAT_ram_000d2c7b)[uVar2 * 3] == '\x01';
      *param_3 = (uint)(byte)(&DAT_ram_000d2c7c)[uVar2 * 3];
    }
    uVar2 = uVar2 + 1 & 0xff;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0006e6aa  add -0x4,sp
ram:0006e6ac  st.w r29,0x0[sp]
ram:0006e6b0  zxb r6
ram:0006e6b2  mov r8,r29
ram:0006e6b4  mov 0x0,r8
ram:0006e6b6  mov 0x0,r9
ram:0006e6b8  br 0x0006e716
ram:0006e6ba  LAB_ram_0006e6ba: mulhi 0x3,r9,r17
ram:0006e6be  mov 0xd2c7a,r15
ram:0006e6c4  mov r17,r16
ram:0006e6c6  add r15,r16
ram:0006e6c8  ld.bu 0x0[r16],r14
ram:0006e6cc  mov r6,r13
ram:0006e6ce  cmp r13,r14
ram:0006e6d0  bne 0x0006e712
ram:0006e6d2  mov 0x1,r8
ram:0006e6d4  mov 0xd2c7a,r11
ram:0006e6da  addi 0x1,r11,r12
ram:0006e6de  mulhi 0x3,r9,r10
ram:0006e6e2  mov r10,r17
ram:0006e6e4  add r12,r17
ram:0006e6e6  ld.bu 0x0[r17],r16
ram:0006e6ea  cmp 0x1,r16
ram:0006e6ec  bne 0x0006e6f2
ram:0006e6ee  mov 0x1,r10
ram:0006e6f0  br 0x0006e6f4
ram:0006e6f2  LAB_ram_0006e6f2: mov 0x0,r10
ram:0006e6f4  LAB_ram_0006e6f4: st.b r10,0x0[r7]
ram:0006e6f8  mov 0xd2c7a,r14
ram:0006e6fe  addi 0x2,r14,r15
ram:0006e702  mulhi 0x3,r9,r13
ram:0006e706  mov r13,r12
ram:0006e708  add r15,r12
ram:0006e70a  ld.bu 0x0[r12],r11
ram:0006e70e  st.w r11,0x0[r29]
ram:0006e712  LAB_ram_0006e712: add 0x1,r9
ram:0006e714  zxb r9
ram:0006e716  LAB_ram_0006e716: mov r9,r10
ram:0006e718  addi -0x10,r10,r0
ram:0006e71c  bnc 0x0006e720
ram:0006e71e  br 0x0006e726
ram:0006e720  LAB_ram_0006e720: mov r8,r17
ram:0006e722  cmp r0,r17
ram:0006e724  be 0x0006e6ba
ram:0006e726  LAB_ram_0006e726: mov r8,r16
ram:0006e728  mov r16,r11
ram:0006e72a  zxb r11
ram:0006e72c  mov r11,r10
ram:0006e72e  ld.w 0x0[sp],r29
ram:0006e732  add 0x4,sp
ram:0006e734  jmp [lp]
*/
