// FUN_ram_0003f334 @ ram:0003f334  (292 bytes)

undefined4 FUN_ram_0003f334(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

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
ram:0003f334  add -0x10,sp
ram:0003f336  st.w lp,0xc[sp]
ram:0003f33a  st.w r27,0x8[sp]
ram:0003f33e  st.w r28,0x4[sp]
ram:0003f342  st.w r29,0x0[sp]
ram:0003f346  mov r7,r29
ram:0003f348  zxb r9
ram:0003f34a  mov 0x0,r27
ram:0003f34c  mov r9,r17
ram:0003f34e  cmp r0,r17
ram:0003f350  be 0x0003f358
ram:0003f352  movea 0x31,r0,r11
ram:0003f356  br 0x0003f440
ram:0003f358  LAB_ram_0003f358: movhi 0x400,r0,r16
ram:0003f35c  ld.bu -0x6000[r16],r16
ram:0003f360  st.b r16,0x0[r29]
ram:0003f364  addi 0x1,r29,r15
ram:0003f368  movhi 0x400,r0,r14
ram:0003f36c  ld.bu -0x5fff[r14],r14
ram:0003f370  st.b r14,0x0[r15]
ram:0003f374  addi 0x2,r29,r13
ram:0003f378  movhi 0x400,r0,r12
ram:0003f37c  ld.bu -0x5ffe[r12],r12
ram:0003f380  st.b r12,0x0[r13]
ram:0003f384  addi 0x3,r29,r11
ram:0003f388  movhi 0x400,r0,r10
ram:0003f38c  ld.bu -0x5ffd[r10],r10
ram:0003f390  st.b r10,0x0[r11]
ram:0003f394  addi 0x4,r29,r17
ram:0003f398  movhi 0x400,r0,r16
ram:0003f39c  ld.bu -0x5ffc[r16],r16
ram:0003f3a0  st.b r16,0x0[r17]
ram:0003f3a4  addi 0x5,r29,r15
ram:0003f3a8  movhi 0x400,r0,r14
ram:0003f3ac  ld.bu -0x5ffb[r14],r14
ram:0003f3b0  st.b r14,0x0[r15]
ram:0003f3b4  addi 0x6,r29,r13
ram:0003f3b8  mov r13,r7
ram:0003f3ba  movea 0x362,r0,r6
ram:0003f3be  movea 0x3f,r0,r8
ram:0003f3c2  jarl 0x0006aa30,lp
ram:0003f3c6  cmp r0,r10
ram:0003f3c8  bne 0x0003f3ce
ram:0003f3ca  movea 0x22,r0,r27
ram:0003f3ce  LAB_ram_0003f3ce: movea 0x45,r0,r28
ram:0003f3d2  mov r28,r12
ram:0003f3d4  add r29,r12
ram:0003f3d6  movhi 0x400,r0,r11
ram:0003f3da  ld.bu -0x5fac[r11],r11
ram:0003f3de  st.b r11,0x0[r12]
ram:0003f3e2  mov r28,r10
ram:0003f3e4  add r29,r10
ram:0003f3e6  addi 0x1,r10,r17
ram:0003f3ea  mov r17,r6
ram:0003f3ec  mov 0x3ffa04c,r7
ram:0003f3f2  mov 0x4,r8
ram:0003f3f4  jarl 0x000abd0e,lp
ram:0003f3f8  mov r28,r16
ram:0003f3fa  add r29,r16
ram:0003f3fc  addi 0x5,r16,r15
ram:0003f400  mov r15,r6
ram:0003f402  mov 0x3ffa050,r7
ram:0003f408  mov 0x2,r8
ram:0003f40a  jarl 0x000abd0e,lp
ram:0003f40e  mov r28,r14
ram:0003f410  add r29,r14
ram:0003f412  addi 0x7,r14,r13
ram:0003f416  mov r13,r6
ram:0003f418  mov 0x3ffa052,r7
ram:0003f41e  mov 0x2,r8
ram:0003f420  jarl 0x000abd0e,lp
ram:0003f424  mov r28,r12
ram:0003f426  add r29,r12
ram:0003f428  addi 0x9,r12,r11
ram:0003f42c  mov r11,r6
ram:0003f42e  mov 0x3ffa055,r7
ram:0003f434  mov 0x1,r8
ram:0003f436  jarl 0x000abd0e,lp
ram:0003f43a  mov r27,r10
ram:0003f43c  mov r10,r11
ram:0003f43e  zxb r11
ram:0003f440  LAB_ram_0003f440: mov r11,r10
ram:0003f442  ld.w 0xc[sp],lp
ram:0003f446  ld.w 0x0[sp],r29
ram:0003f44a  ld.w 0x4[sp],r28
ram:0003f44e  ld.w 0x8[sp],r27
ram:0003f452  addi 0x10,sp,sp
ram:0003f456  jmp [lp]
*/
