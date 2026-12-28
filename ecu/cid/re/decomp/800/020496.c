// diag_ls_find_id @ ram:00020496  (166 bytes)

/* LS-CAN: finds a DID in the table 0xCB1B0 */

uint diag_ls_find_id(int param_1,uint param_2,uint param_3,uint param_4,byte param_5)

{
  uint uVar1;
  uint uVar2;
  
  param_2 = param_2 & 0xff;
  param_3 = param_3 & 0xffff;
  uVar2 = param_4 & 0xffff;
  while( true ) {
    uVar1 = uVar2;
    if (uVar1 == param_3) {
      if (param_5 != *(byte *)(param_3 * param_2 + param_1)) {
        param_3 = 0xffff;
      }
      return param_3;
    }
    uVar2 = (uVar1 + param_3) / 2;
    if (param_5 == *(byte *)(uVar2 * param_2 + param_1)) break;
    if (*(byte *)(uVar2 * param_2 + param_1) <= param_5) {
      param_3 = uVar2 + 1 & 0xffff;
      uVar2 = uVar1;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00020496  add -0x4,sp
ram:00020498  st.w r29,0x0[sp]
ram:0002049c  zxb r7
ram:0002049e  zxh r8
ram:000204a0  zxh r9
ram:000204a2  ld.bu 0x4[sp],r29
ram:000204a6  LAB_ram_000204a6: mov r9,r17
ram:000204a8  mov r8,r16
ram:000204aa  cmp r16,r17
ram:000204ac  bne 0x000204d2
ram:000204ae  mov r29,r15
ram:000204b0  mov r8,r13
ram:000204b2  mul r7,r13,r0
ram:000204b6  mov r13,r14
ram:000204b8  mov r14,r12
ram:000204ba  add r6,r12
ram:000204bc  ld.bu 0x0[r12],r11
ram:000204c0  cmp r11,r15
ram:000204c2  bne 0x000204cc
ram:000204c4  mov r8,r10
ram:000204c6  mov r10,r11
ram:000204c8  zxh r11
ram:000204ca  br 0x00020532
ram:000204cc  LAB_ram_000204cc: ori 0xffff,r0,r11
ram:000204d0  br 0x00020532
ram:000204d2  LAB_ram_000204d2: mov r8,r17
ram:000204d4  mov r9,r16
ram:000204d6  mov r16,r10
ram:000204d8  add r17,r10
ram:000204da  mov r10,r15
ram:000204dc  mov r15,r14
ram:000204de  shr 0x1f,r14
ram:000204e0  mov r10,r13
ram:000204e2  add r14,r13
ram:000204e4  mov r13,r12
ram:000204e6  sar 0x1,r12
ram:000204e8  mov r12,r11
ram:000204ea  zxh r11
ram:000204ec  mov r11,r13
ram:000204ee  mov r29,r10
ram:000204f0  mov r13,r16
ram:000204f2  mul r7,r16,r0
ram:000204f6  mov r16,r17
ram:000204f8  mov r17,r15
ram:000204fa  add r6,r15
ram:000204fc  ld.bu 0x0[r15],r14
ram:00020500  cmp r14,r10
ram:00020502  bne 0x0002050a
ram:00020504  mov r13,r11
ram:00020506  zxh r11
ram:00020508  br 0x00020532
ram:0002050a  LAB_ram_0002050a: mov r29,r12
ram:0002050c  mov r13,r10
ram:0002050e  mul r7,r10,r0
ram:00020512  mov r10,r11
ram:00020514  mov r11,r17
ram:00020516  add r6,r17
ram:00020518  ld.bu 0x0[r17],r16
ram:0002051c  cmp r16,r12
ram:0002051e  bnc 0x00020524
ram:00020520  mov r13,r9
ram:00020522  br 0x000204a6
ram:00020524  LAB_ram_00020524: mov r13,r15
ram:00020526  addi 0x1,r15,r14
ram:0002052a  mov r14,r13
ram:0002052c  zxh r13
ram:0002052e  mov r13,r8
ram:00020530  br 0x000204a6
ram:00020532  LAB_ram_00020532: mov r11,r10
ram:00020534  ld.w 0x0[sp],r29
ram:00020538  add 0x4,sp
ram:0002053a  jmp [lp]
*/
