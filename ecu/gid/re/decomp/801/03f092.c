// FUN_ram_0003f092 @ ram:0003f092  (292 bytes)

undefined4 FUN_ram_0003f092(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    *param_2 = DAT_ram_03ffa000;
    param_2[1] = DAT_ram_03ffa001;
    param_2[2] = DAT_ram_03ffa002;
    param_2[3] = DAT_ram_03ffa003;
    param_2[4] = DAT_ram_03ffa004;
    param_2[5] = DAT_ram_03ffa005;
    iVar1 = eeprom_read(0x362,param_2 + 6,0x3f);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    param_2[0x45] = DAT_ram_03ffa054;
    FUN_ram_000acbce(param_2 + 0x46,&DAT_ram_03ffa04c,4);
    FUN_ram_000acbce(param_2 + 0x4a,&DAT_ram_03ffa050,2);
    FUN_ram_000acbce(param_2 + 0x4c,&DAT_ram_03ffa052,2);
    FUN_ram_000acbce(param_2 + 0x4e,&DAT_ram_03ffa055,1);
  }
  else {
    uVar2 = 0x31;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f092  add -0x10,sp
ram:0003f094  st.w lp,0xc[sp]
ram:0003f098  st.w r27,0x8[sp]
ram:0003f09c  st.w r28,0x4[sp]
ram:0003f0a0  st.w r29,0x0[sp]
ram:0003f0a4  mov r7,r29
ram:0003f0a6  zxb r9
ram:0003f0a8  mov 0x0,r27
ram:0003f0aa  mov r9,r17
ram:0003f0ac  cmp r0,r17
ram:0003f0ae  be 0x0003f0b6
ram:0003f0b0  movea 0x31,r0,r11
ram:0003f0b4  br 0x0003f19e
ram:0003f0b6  LAB_ram_0003f0b6: movhi 0x400,r0,r16
ram:0003f0ba  ld.bu -0x6000[r16],r16
ram:0003f0be  st.b r16,0x0[r29]
ram:0003f0c2  addi 0x1,r29,r15
ram:0003f0c6  movhi 0x400,r0,r14
ram:0003f0ca  ld.bu -0x5fff[r14],r14
ram:0003f0ce  st.b r14,0x0[r15]
ram:0003f0d2  addi 0x2,r29,r13
ram:0003f0d6  movhi 0x400,r0,r12
ram:0003f0da  ld.bu -0x5ffe[r12],r12
ram:0003f0de  st.b r12,0x0[r13]
ram:0003f0e2  addi 0x3,r29,r11
ram:0003f0e6  movhi 0x400,r0,r10
ram:0003f0ea  ld.bu -0x5ffd[r10],r10
ram:0003f0ee  st.b r10,0x0[r11]
ram:0003f0f2  addi 0x4,r29,r17
ram:0003f0f6  movhi 0x400,r0,r16
ram:0003f0fa  ld.bu -0x5ffc[r16],r16
ram:0003f0fe  st.b r16,0x0[r17]
ram:0003f102  addi 0x5,r29,r15
ram:0003f106  movhi 0x400,r0,r14
ram:0003f10a  ld.bu -0x5ffb[r14],r14
ram:0003f10e  st.b r14,0x0[r15]
ram:0003f112  addi 0x6,r29,r13
ram:0003f116  mov r13,r7
ram:0003f118  movea 0x362,r0,r6
ram:0003f11c  movea 0x3f,r0,r8
ram:0003f120  jarl 0x0006aab0,lp
ram:0003f124  cmp r0,r10
ram:0003f126  bne 0x0003f12c
ram:0003f128  movea 0x22,r0,r27
ram:0003f12c  LAB_ram_0003f12c: movea 0x45,r0,r28
ram:0003f130  mov r28,r12
ram:0003f132  add r29,r12
ram:0003f134  movhi 0x400,r0,r11
ram:0003f138  ld.bu -0x5fac[r11],r11
ram:0003f13c  st.b r11,0x0[r12]
ram:0003f140  mov r28,r10
ram:0003f142  add r29,r10
ram:0003f144  addi 0x1,r10,r17
ram:0003f148  mov r17,r6
ram:0003f14a  mov 0x3ffa04c,r7
ram:0003f150  mov 0x4,r8
ram:0003f152  jarl 0x000acbce,lp
ram:0003f156  mov r28,r16
ram:0003f158  add r29,r16
ram:0003f15a  addi 0x5,r16,r15
ram:0003f15e  mov r15,r6
ram:0003f160  mov 0x3ffa050,r7
ram:0003f166  mov 0x2,r8
ram:0003f168  jarl 0x000acbce,lp
ram:0003f16c  mov r28,r14
ram:0003f16e  add r29,r14
ram:0003f170  addi 0x7,r14,r13
ram:0003f174  mov r13,r6
ram:0003f176  mov 0x3ffa052,r7
ram:0003f17c  mov 0x2,r8
ram:0003f17e  jarl 0x000acbce,lp
ram:0003f182  mov r28,r12
ram:0003f184  add r29,r12
ram:0003f186  addi 0x9,r12,r11
ram:0003f18a  mov r11,r6
ram:0003f18c  mov 0x3ffa055,r7
ram:0003f192  mov 0x1,r8
ram:0003f194  jarl 0x000acbce,lp
ram:0003f198  mov r27,r10
ram:0003f19a  mov r10,r11
ram:0003f19c  zxb r11
ram:0003f19e  LAB_ram_0003f19e: mov r11,r10
ram:0003f1a0  ld.w 0xc[sp],lp
ram:0003f1a4  ld.w 0x0[sp],r29
ram:0003f1a8  ld.w 0x4[sp],r28
ram:0003f1ac  ld.w 0x8[sp],r27
ram:0003f1b0  addi 0x10,sp,sp
ram:0003f1b4  jmp [lp]
*/
