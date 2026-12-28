// FUN_ram_0002f0d8 @ ram:0002f0d8  (102 bytes)

void FUN_ram_0002f0d8(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = FUN_ram_000be49e(param_1);
  for (uVar1 = 0; uVar1 < (uVar2 & 0xffff); uVar1 = uVar1 + 1 & 0xffff) {
    if (('@' < *(char *)(uVar1 + param_1)) && (*(char *)(uVar1 + param_1) < '[')) {
      *(char *)(uVar1 + param_1) = *(char *)(uVar1 + param_1) + ' ';
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002f0d8  add -0x8,sp
ram:0002f0da  st.w lp,0x4[sp]
ram:0002f0de  st.w r29,0x0[sp]
ram:0002f0e2  mov r6,r29
ram:0002f0e4  mov r29,r6
ram:0002f0e6  jarl 0x000be49e,lp
ram:0002f0ea  zxh r10
ram:0002f0ec  mov r10,r8
ram:0002f0ee  mov 0x0,r9
ram:0002f0f0  br 0x0002f12a
ram:0002f0f2  LAB_ram_0002f0f2: mov r9,r17
ram:0002f0f4  add r29,r17
ram:0002f0f6  ld.b 0x0[r17],r16
ram:0002f0fa  addi -0x41,r16,r0
ram:0002f0fe  blt 0x0002f126
ram:0002f100  mov r9,r15
ram:0002f102  add r29,r15
ram:0002f104  ld.b 0x0[r15],r14
ram:0002f108  addi -0x5a,r14,r0
ram:0002f10c  bgt 0x0002f126
ram:0002f10e  mov r9,r13
ram:0002f110  add r29,r13
ram:0002f112  mov r9,r12
ram:0002f114  add r29,r12
ram:0002f116  ld.b 0x0[r12],r11
ram:0002f11a  addi 0x20,r11,r10
ram:0002f11e  mov r10,r17
ram:0002f120  sxb r17
ram:0002f122  st.b r17,0x0[r13]
ram:0002f126  LAB_ram_0002f126: add 0x1,r9
ram:0002f128  zxh r9
ram:0002f12a  LAB_ram_0002f12a: mov r9,r16
ram:0002f12c  mov r8,r15
ram:0002f12e  cmp r15,r16
ram:0002f130  bc 0x0002f0f2
ram:0002f132  ld.w 0x4[sp],lp
ram:0002f136  ld.w 0x0[sp],r29
ram:0002f13a  add 0x8,sp
ram:0002f13c  jmp [lp]
*/
