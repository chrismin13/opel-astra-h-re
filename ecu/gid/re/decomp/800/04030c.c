// FUN_ram_0004030c @ ram:0004030c  (184 bytes)

undefined4 FUN_ram_0004030c(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 uStack_e;
  undefined1 local_d;
  
  uVar3 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x114,&uStack_e,2);
    if (iVar1 == 0) {
      uVar3 = 0x22;
    }
    *param_2 = uStack_e;
    param_2[1] = local_d;
    param_2[2] = 0x2e;
    uVar2 = FUN_ram_000a4d40();
    param_2[3] = (char)((uVar2 / 10) % 10) + '0';
    param_2[4] = (char)((int)uVar2 % 10) + '0';
  }
  else {
    uVar3 = 0x31;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0004030c  add -0x10,sp
ram:0004030e  st.w lp,0xc[sp]
ram:00040312  st.w r28,0x8[sp]
ram:00040316  st.w r29,0x4[sp]
ram:0004031a  mov r7,r29
ram:0004031c  zxb r9
ram:0004031e  mov 0x0,r28
ram:00040320  mov r9,r17
ram:00040322  cmp r0,r17
ram:00040324  be 0x0004032c
ram:00040326  movea 0x31,r0,r28
ram:0004032a  br 0x000403aa
ram:0004032c  LAB_ram_0004032c: movea 0x114,r0,r6
ram:00040330  movea 0x2,sp,r7
ram:00040334  mov 0x2,r8
ram:00040336  jarl 0x0006aa30,lp
ram:0004033a  cmp r0,r10
ram:0004033c  bne 0x00040342
ram:0004033e  movea 0x22,r0,r28
ram:00040342  LAB_ram_00040342: ld.bu 0x2[sp],r16
ram:00040346  st.b r16,0x0[r29]
ram:0004034a  addi 0x1,r29,r15
ram:0004034e  movea 0x2,sp,r13
ram:00040352  addi 0x1,r13,r14
ram:00040356  ld.bu 0x0[r14],r12
ram:0004035a  st.b r12,0x0[r15]
ram:0004035e  addi 0x2,r29,r11
ram:00040362  movea 0x2e,r0,r10
ram:00040366  st.b r10,0x0[r11]
ram:0004036a  jarl 0x000a4d40,lp
ram:0004036e  mov r10,r11
ram:00040370  mov r11,r9
ram:00040372  addi 0x3,r29,r17
ram:00040376  mov 0xa,r15
ram:00040378  mov r9,r14
ram:0004037a  divh r15,r14
ram:0004037c  mov r14,r16
ram:0004037e  mov 0xa,r12
ram:00040380  mov r16,r11
ram:00040382  divh r12,r11,r13
ram:00040386  addi 0x30,r13,r10
ram:0004038a  mov r10,r16
ram:0004038c  zxb r16
ram:0004038e  st.b r16,0x0[r17]
ram:00040392  addi 0x4,r29,r15
ram:00040396  mov 0xa,r13
ram:00040398  mov r9,r12
ram:0004039a  divh r13,r12,r14
ram:0004039e  addi 0x30,r14,r11
ram:000403a2  mov r11,r10
ram:000403a4  zxb r10
ram:000403a6  st.b r10,0x0[r15]
ram:000403aa  LAB_ram_000403aa: mov r28,r17
ram:000403ac  mov r17,r11
ram:000403ae  zxb r11
ram:000403b0  mov r11,r10
ram:000403b2  ld.w 0xc[sp],lp
ram:000403b6  ld.w 0x4[sp],r29
ram:000403ba  ld.w 0x8[sp],r28
ram:000403be  addi 0x10,sp,sp
ram:000403c2  jmp [lp]
*/
