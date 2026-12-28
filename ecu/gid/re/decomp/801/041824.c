// FUN_ram_00041824 @ ram:00041824  (292 bytes)

undefined4 FUN_ram_00041824(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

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
ram:00041824  add -0x10,sp
ram:00041826  st.w lp,0xc[sp]
ram:0004182a  st.w r27,0x8[sp]
ram:0004182e  st.w r28,0x4[sp]
ram:00041832  st.w r29,0x0[sp]
ram:00041836  mov r7,r29
ram:00041838  zxb r9
ram:0004183a  mov 0x0,r27
ram:0004183c  mov r9,r17
ram:0004183e  cmp r0,r17
ram:00041840  be 0x00041848
ram:00041842  movea 0x31,r0,r11
ram:00041846  br 0x00041930
ram:00041848  LAB_ram_00041848: movhi 0x400,r0,r16
ram:0004184c  ld.bu -0x6000[r16],r16
ram:00041850  st.b r16,0x0[r29]
ram:00041854  addi 0x1,r29,r15
ram:00041858  movhi 0x400,r0,r14
ram:0004185c  ld.bu -0x5fff[r14],r14
ram:00041860  st.b r14,0x0[r15]
ram:00041864  addi 0x2,r29,r13
ram:00041868  movhi 0x400,r0,r12
ram:0004186c  ld.bu -0x5ffe[r12],r12
ram:00041870  st.b r12,0x0[r13]
ram:00041874  addi 0x3,r29,r11
ram:00041878  movhi 0x400,r0,r10
ram:0004187c  ld.bu -0x5ffd[r10],r10
ram:00041880  st.b r10,0x0[r11]
ram:00041884  addi 0x4,r29,r17
ram:00041888  movhi 0x400,r0,r16
ram:0004188c  ld.bu -0x5ffc[r16],r16
ram:00041890  st.b r16,0x0[r17]
ram:00041894  addi 0x5,r29,r15
ram:00041898  movhi 0x400,r0,r14
ram:0004189c  ld.bu -0x5ffb[r14],r14
ram:000418a0  st.b r14,0x0[r15]
ram:000418a4  addi 0x6,r29,r13
ram:000418a8  mov r13,r7
ram:000418aa  movea 0x362,r0,r6
ram:000418ae  movea 0x3f,r0,r8
ram:000418b2  jarl 0x0006aab0,lp
ram:000418b6  cmp r0,r10
ram:000418b8  bne 0x000418be
ram:000418ba  movea 0x22,r0,r27
ram:000418be  LAB_ram_000418be: movea 0x45,r0,r28
ram:000418c2  mov r28,r12
ram:000418c4  add r29,r12
ram:000418c6  movhi 0x400,r0,r11
ram:000418ca  ld.bu -0x5fac[r11],r11
ram:000418ce  st.b r11,0x0[r12]
ram:000418d2  mov r28,r10
ram:000418d4  add r29,r10
ram:000418d6  addi 0x1,r10,r17
ram:000418da  mov r17,r6
ram:000418dc  mov 0x3ffa04c,r7
ram:000418e2  mov 0x4,r8
ram:000418e4  jarl 0x000acbce,lp
ram:000418e8  mov r28,r16
ram:000418ea  add r29,r16
ram:000418ec  addi 0x5,r16,r15
ram:000418f0  mov r15,r6
ram:000418f2  mov 0x3ffa050,r7
ram:000418f8  mov 0x2,r8
ram:000418fa  jarl 0x000acbce,lp
ram:000418fe  mov r28,r14
ram:00041900  add r29,r14
ram:00041902  addi 0x7,r14,r13
ram:00041906  mov r13,r6
ram:00041908  mov 0x3ffa052,r7
ram:0004190e  mov 0x2,r8
ram:00041910  jarl 0x000acbce,lp
ram:00041914  mov r28,r12
ram:00041916  add r29,r12
ram:00041918  addi 0x9,r12,r11
ram:0004191c  mov r11,r6
ram:0004191e  mov 0x3ffa055,r7
ram:00041924  mov 0x1,r8
ram:00041926  jarl 0x000acbce,lp
ram:0004192a  mov r27,r10
ram:0004192c  mov r10,r11
ram:0004192e  zxb r11
ram:00041930  LAB_ram_00041930: mov r11,r10
ram:00041932  ld.w 0xc[sp],lp
ram:00041936  ld.w 0x0[sp],r29
ram:0004193a  ld.w 0x4[sp],r28
ram:0004193e  ld.w 0x8[sp],r27
ram:00041942  addi 0x10,sp,sp
ram:00041946  jmp [lp]
*/
