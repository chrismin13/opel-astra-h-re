// diag2_did_01_crashlog @ ram:000410da  (292 bytes)

/* Same as 03F334 */

undefined4
diag2_did_01_crashlog(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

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
    memcpy(param_2 + 0x46,&DAT_ram_03ffa04c,4);
    memcpy(param_2 + 0x4a,&DAT_ram_03ffa050,2);
    memcpy(param_2 + 0x4c,&DAT_ram_03ffa052,2);
    memcpy(param_2 + 0x4e,&DAT_ram_03ffa055,1);
  }
  else {
    uVar2 = 0x31;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000410da  add -0x10,sp
ram:000410dc  st.w lp,0xc[sp]
ram:000410e0  st.w r27,0x8[sp]
ram:000410e4  st.w r28,0x4[sp]
ram:000410e8  st.w r29,0x0[sp]
ram:000410ec  mov r7,r29
ram:000410ee  zxb r9
ram:000410f0  mov 0x0,r27
ram:000410f2  mov r9,r17
ram:000410f4  cmp r0,r17
ram:000410f6  be 0x000410fe
ram:000410f8  movea 0x31,r0,r11
ram:000410fc  br 0x000411e6
ram:000410fe  LAB_ram_000410fe: movhi 0x400,r0,r16
ram:00041102  ld.bu -0x6000[r16],r16
ram:00041106  st.b r16,0x0[r29]
ram:0004110a  addi 0x1,r29,r15
ram:0004110e  movhi 0x400,r0,r14
ram:00041112  ld.bu -0x5fff[r14],r14
ram:00041116  st.b r14,0x0[r15]
ram:0004111a  addi 0x2,r29,r13
ram:0004111e  movhi 0x400,r0,r12
ram:00041122  ld.bu -0x5ffe[r12],r12
ram:00041126  st.b r12,0x0[r13]
ram:0004112a  addi 0x3,r29,r11
ram:0004112e  movhi 0x400,r0,r10
ram:00041132  ld.bu -0x5ffd[r10],r10
ram:00041136  st.b r10,0x0[r11]
ram:0004113a  addi 0x4,r29,r17
ram:0004113e  movhi 0x400,r0,r16
ram:00041142  ld.bu -0x5ffc[r16],r16
ram:00041146  st.b r16,0x0[r17]
ram:0004114a  addi 0x5,r29,r15
ram:0004114e  movhi 0x400,r0,r14
ram:00041152  ld.bu -0x5ffb[r14],r14
ram:00041156  st.b r14,0x0[r15]
ram:0004115a  addi 0x6,r29,r13
ram:0004115e  mov r13,r7
ram:00041160  movea 0x362,r0,r6
ram:00041164  movea 0x3f,r0,r8
ram:00041168  jarl 0x000694b0,lp
ram:0004116c  cmp r0,r10
ram:0004116e  bne 0x00041174
ram:00041170  movea 0x22,r0,r27
ram:00041174  LAB_ram_00041174: movea 0x45,r0,r28
ram:00041178  mov r28,r12
ram:0004117a  add r29,r12
ram:0004117c  movhi 0x400,r0,r11
ram:00041180  ld.bu -0x5fac[r11],r11
ram:00041184  st.b r11,0x0[r12]
ram:00041188  mov r28,r10
ram:0004118a  add r29,r10
ram:0004118c  addi 0x1,r10,r17
ram:00041190  mov r17,r6
ram:00041192  mov 0x3ffa04c,r7
ram:00041198  mov 0x4,r8
ram:0004119a  jarl 0x000aacf8,lp
ram:0004119e  mov r28,r16
ram:000411a0  add r29,r16
ram:000411a2  addi 0x5,r16,r15
ram:000411a6  mov r15,r6
ram:000411a8  mov 0x3ffa050,r7
ram:000411ae  mov 0x2,r8
ram:000411b0  jarl 0x000aacf8,lp
ram:000411b4  mov r28,r14
ram:000411b6  add r29,r14
ram:000411b8  addi 0x7,r14,r13
ram:000411bc  mov r13,r6
ram:000411be  mov 0x3ffa052,r7
ram:000411c4  mov 0x2,r8
ram:000411c6  jarl 0x000aacf8,lp
ram:000411ca  mov r28,r12
ram:000411cc  add r29,r12
ram:000411ce  addi 0x9,r12,r11
ram:000411d2  mov r11,r6
ram:000411d4  mov 0x3ffa055,r7
ram:000411da  mov 0x1,r8
ram:000411dc  jarl 0x000aacf8,lp
ram:000411e0  mov r27,r10
ram:000411e2  mov r10,r11
ram:000411e4  zxb r11
ram:000411e6  LAB_ram_000411e6: mov r11,r10
ram:000411e8  ld.w 0xc[sp],lp
ram:000411ec  ld.w 0x0[sp],r29
ram:000411f0  ld.w 0x4[sp],r28
ram:000411f4  ld.w 0x8[sp],r27
ram:000411f8  addi 0x10,sp,sp
ram:000411fc  jmp [lp]
*/
