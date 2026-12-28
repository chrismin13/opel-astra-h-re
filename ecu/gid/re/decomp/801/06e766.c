// FUN_ram_0006e766 @ ram:0006e766  (140 bytes)

bool FUN_ram_0006e766(char param_1,undefined4 param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = false;
  uVar2 = 0;
  while ((uVar2 < 0x10 && (!bVar1))) {
    if ((&DAT_ram_000d3d82)[uVar2 * 3] == param_1) {
      bVar1 = true;
      *(bool *)param_2 = (&DAT_ram_000d3d83)[uVar2 * 3] == '\x01';
      *param_3 = (uint)(byte)(&DAT_ram_000d3d84)[uVar2 * 3];
    }
    uVar2 = uVar2 + 1 & 0xff;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0006e766  add -0x4,sp
ram:0006e768  st.w r29,0x0[sp]
ram:0006e76c  zxb r6
ram:0006e76e  mov r8,r29
ram:0006e770  mov 0x0,r8
ram:0006e772  mov 0x0,r9
ram:0006e774  br 0x0006e7d2
ram:0006e776  LAB_ram_0006e776: mulhi 0x3,r9,r17
ram:0006e77a  mov 0xd3d82,r15
ram:0006e780  mov r17,r16
ram:0006e782  add r15,r16
ram:0006e784  ld.bu 0x0[r16],r14
ram:0006e788  mov r6,r13
ram:0006e78a  cmp r13,r14
ram:0006e78c  bne 0x0006e7ce
ram:0006e78e  mov 0x1,r8
ram:0006e790  mov 0xd3d82,r11
ram:0006e796  addi 0x1,r11,r12
ram:0006e79a  mulhi 0x3,r9,r10
ram:0006e79e  mov r10,r17
ram:0006e7a0  add r12,r17
ram:0006e7a2  ld.bu 0x0[r17],r16
ram:0006e7a6  cmp 0x1,r16
ram:0006e7a8  bne 0x0006e7ae
ram:0006e7aa  mov 0x1,r10
ram:0006e7ac  br 0x0006e7b0
ram:0006e7ae  LAB_ram_0006e7ae: mov 0x0,r10
ram:0006e7b0  LAB_ram_0006e7b0: st.b r10,0x0[r7]
ram:0006e7b4  mov 0xd3d82,r14
ram:0006e7ba  addi 0x2,r14,r15
ram:0006e7be  mulhi 0x3,r9,r13
ram:0006e7c2  mov r13,r12
ram:0006e7c4  add r15,r12
ram:0006e7c6  ld.bu 0x0[r12],r11
ram:0006e7ca  st.w r11,0x0[r29]
ram:0006e7ce  LAB_ram_0006e7ce: add 0x1,r9
ram:0006e7d0  zxb r9
ram:0006e7d2  LAB_ram_0006e7d2: mov r9,r10
ram:0006e7d4  addi -0x10,r10,r0
ram:0006e7d8  bnc 0x0006e7dc
ram:0006e7da  br 0x0006e7e2
ram:0006e7dc  LAB_ram_0006e7dc: mov r8,r17
ram:0006e7de  cmp r0,r17
ram:0006e7e0  be 0x0006e776
ram:0006e7e2  LAB_ram_0006e7e2: mov r8,r16
ram:0006e7e4  mov r16,r11
ram:0006e7e6  zxb r11
ram:0006e7e8  mov r11,r10
ram:0006e7ea  ld.w 0x0[sp],r29
ram:0006e7ee  add 0x4,sp
ram:0006e7f0  jmp [lp]
*/
