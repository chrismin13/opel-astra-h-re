// FUN_ram_00041a84 @ ram:00041a84  (292 bytes)

undefined4 FUN_ram_00041a84(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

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
    FUN_ram_000abd0e(param_2 + 0x46,&DAT_ram_03ffa04c,4);
    FUN_ram_000abd0e(param_2 + 0x4a,&DAT_ram_03ffa050,2);
    FUN_ram_000abd0e(param_2 + 0x4c,&DAT_ram_03ffa052,2);
    FUN_ram_000abd0e(param_2 + 0x4e,&DAT_ram_03ffa055,1);
  }
  else {
    uVar2 = 0x31;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00041a84  add -0x10,sp
ram:00041a86  st.w lp,0xc[sp]
ram:00041a8a  st.w r27,0x8[sp]
ram:00041a8e  st.w r28,0x4[sp]
ram:00041a92  st.w r29,0x0[sp]
ram:00041a96  mov r7,r29
ram:00041a98  zxb r9
ram:00041a9a  mov 0x0,r27
ram:00041a9c  mov r9,r17
ram:00041a9e  cmp r0,r17
ram:00041aa0  be 0x00041aa8
ram:00041aa2  movea 0x31,r0,r11
ram:00041aa6  br 0x00041b90
ram:00041aa8  LAB_ram_00041aa8: movhi 0x400,r0,r16
ram:00041aac  ld.bu -0x6000[r16],r16
ram:00041ab0  st.b r16,0x0[r29]
ram:00041ab4  addi 0x1,r29,r15
ram:00041ab8  movhi 0x400,r0,r14
ram:00041abc  ld.bu -0x5fff[r14],r14
ram:00041ac0  st.b r14,0x0[r15]
ram:00041ac4  addi 0x2,r29,r13
ram:00041ac8  movhi 0x400,r0,r12
ram:00041acc  ld.bu -0x5ffe[r12],r12
ram:00041ad0  st.b r12,0x0[r13]
ram:00041ad4  addi 0x3,r29,r11
ram:00041ad8  movhi 0x400,r0,r10
ram:00041adc  ld.bu -0x5ffd[r10],r10
ram:00041ae0  st.b r10,0x0[r11]
ram:00041ae4  addi 0x4,r29,r17
ram:00041ae8  movhi 0x400,r0,r16
ram:00041aec  ld.bu -0x5ffc[r16],r16
ram:00041af0  st.b r16,0x0[r17]
ram:00041af4  addi 0x5,r29,r15
ram:00041af8  movhi 0x400,r0,r14
ram:00041afc  ld.bu -0x5ffb[r14],r14
ram:00041b00  st.b r14,0x0[r15]
ram:00041b04  addi 0x6,r29,r13
ram:00041b08  mov r13,r7
ram:00041b0a  movea 0x362,r0,r6
ram:00041b0e  movea 0x3f,r0,r8
ram:00041b12  jarl 0x0006aa30,lp
ram:00041b16  cmp r0,r10
ram:00041b18  bne 0x00041b1e
ram:00041b1a  movea 0x22,r0,r27
ram:00041b1e  LAB_ram_00041b1e: movea 0x45,r0,r28
ram:00041b22  mov r28,r12
ram:00041b24  add r29,r12
ram:00041b26  movhi 0x400,r0,r11
ram:00041b2a  ld.bu -0x5fac[r11],r11
ram:00041b2e  st.b r11,0x0[r12]
ram:00041b32  mov r28,r10
ram:00041b34  add r29,r10
ram:00041b36  addi 0x1,r10,r17
ram:00041b3a  mov r17,r6
ram:00041b3c  mov 0x3ffa04c,r7
ram:00041b42  mov 0x4,r8
ram:00041b44  jarl 0x000abd0e,lp
ram:00041b48  mov r28,r16
ram:00041b4a  add r29,r16
ram:00041b4c  addi 0x5,r16,r15
ram:00041b50  mov r15,r6
ram:00041b52  mov 0x3ffa050,r7
ram:00041b58  mov 0x2,r8
ram:00041b5a  jarl 0x000abd0e,lp
ram:00041b5e  mov r28,r14
ram:00041b60  add r29,r14
ram:00041b62  addi 0x7,r14,r13
ram:00041b66  mov r13,r6
ram:00041b68  mov 0x3ffa052,r7
ram:00041b6e  mov 0x2,r8
ram:00041b70  jarl 0x000abd0e,lp
ram:00041b74  mov r28,r12
ram:00041b76  add r29,r12
ram:00041b78  addi 0x9,r12,r11
ram:00041b7c  mov r11,r6
ram:00041b7e  mov 0x3ffa055,r7
ram:00041b84  mov 0x1,r8
ram:00041b86  jarl 0x000abd0e,lp
ram:00041b8a  mov r27,r10
ram:00041b8c  mov r10,r11
ram:00041b8e  zxb r11
ram:00041b90  LAB_ram_00041b90: mov r11,r10
ram:00041b92  ld.w 0xc[sp],lp
ram:00041b96  ld.w 0x0[sp],r29
ram:00041b9a  ld.w 0x4[sp],r28
ram:00041b9e  ld.w 0x8[sp],r27
ram:00041ba2  addi 0x10,sp,sp
ram:00041ba6  jmp [lp]
*/
