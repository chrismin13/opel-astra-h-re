// diag2_did_01_crashlog @ ram:0004105e  (292 bytes)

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
ram:0004105e  add -0x10,sp
ram:00041060  st.w lp,0xc[sp]
ram:00041064  st.w r27,0x8[sp]
ram:00041068  st.w r28,0x4[sp]
ram:0004106c  st.w r29,0x0[sp]
ram:00041070  mov r7,r29
ram:00041072  zxb r9
ram:00041074  mov 0x0,r27
ram:00041076  mov r9,r17
ram:00041078  cmp r0,r17
ram:0004107a  be 0x00041082
ram:0004107c  movea 0x31,r0,r11
ram:00041080  br 0x0004116a
ram:00041082  LAB_ram_00041082: movhi 0x400,r0,r16
ram:00041086  ld.bu -0x6000[r16],r16
ram:0004108a  st.b r16,0x0[r29]
ram:0004108e  addi 0x1,r29,r15
ram:00041092  movhi 0x400,r0,r14
ram:00041096  ld.bu -0x5fff[r14],r14
ram:0004109a  st.b r14,0x0[r15]
ram:0004109e  addi 0x2,r29,r13
ram:000410a2  movhi 0x400,r0,r12
ram:000410a6  ld.bu -0x5ffe[r12],r12
ram:000410aa  st.b r12,0x0[r13]
ram:000410ae  addi 0x3,r29,r11
ram:000410b2  movhi 0x400,r0,r10
ram:000410b6  ld.bu -0x5ffd[r10],r10
ram:000410ba  st.b r10,0x0[r11]
ram:000410be  addi 0x4,r29,r17
ram:000410c2  movhi 0x400,r0,r16
ram:000410c6  ld.bu -0x5ffc[r16],r16
ram:000410ca  st.b r16,0x0[r17]
ram:000410ce  addi 0x5,r29,r15
ram:000410d2  movhi 0x400,r0,r14
ram:000410d6  ld.bu -0x5ffb[r14],r14
ram:000410da  st.b r14,0x0[r15]
ram:000410de  addi 0x6,r29,r13
ram:000410e2  mov r13,r7
ram:000410e4  movea 0x362,r0,r6
ram:000410e8  movea 0x3f,r0,r8
ram:000410ec  jarl 0x00069348,lp
ram:000410f0  cmp r0,r10
ram:000410f2  bne 0x000410f8
ram:000410f4  movea 0x22,r0,r27
ram:000410f8  LAB_ram_000410f8: movea 0x45,r0,r28
ram:000410fc  mov r28,r12
ram:000410fe  add r29,r12
ram:00041100  movhi 0x400,r0,r11
ram:00041104  ld.bu -0x5fac[r11],r11
ram:00041108  st.b r11,0x0[r12]
ram:0004110c  mov r28,r10
ram:0004110e  add r29,r10
ram:00041110  addi 0x1,r10,r17
ram:00041114  mov r17,r6
ram:00041116  mov 0x3ffa04c,r7
ram:0004111c  mov 0x4,r8
ram:0004111e  jarl 0x000a9e48,lp
ram:00041122  mov r28,r16
ram:00041124  add r29,r16
ram:00041126  addi 0x5,r16,r15
ram:0004112a  mov r15,r6
ram:0004112c  mov 0x3ffa050,r7
ram:00041132  mov 0x2,r8
ram:00041134  jarl 0x000a9e48,lp
ram:00041138  mov r28,r14
ram:0004113a  add r29,r14
ram:0004113c  addi 0x7,r14,r13
ram:00041140  mov r13,r6
ram:00041142  mov 0x3ffa052,r7
ram:00041148  mov 0x2,r8
ram:0004114a  jarl 0x000a9e48,lp
ram:0004114e  mov r28,r12
ram:00041150  add r29,r12
ram:00041152  addi 0x9,r12,r11
ram:00041156  mov r11,r6
ram:00041158  mov 0x3ffa055,r7
ram:0004115e  mov 0x1,r8
ram:00041160  jarl 0x000a9e48,lp
ram:00041164  mov r27,r10
ram:00041166  mov r10,r11
ram:00041168  zxb r11
ram:0004116a  LAB_ram_0004116a: mov r11,r10
ram:0004116c  ld.w 0xc[sp],lp
ram:00041170  ld.w 0x0[sp],r29
ram:00041174  ld.w 0x4[sp],r28
ram:00041178  ld.w 0x8[sp],r27
ram:0004117c  addi 0x10,sp,sp
ram:00041180  jmp [lp]
*/
