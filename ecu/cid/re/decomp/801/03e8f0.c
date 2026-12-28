// did_01_crashlog @ ram:0003e8f0  (292 bytes)

/* DID 01: crash counters and EEPROM 0x362 (79 bytes), read only */

undefined4 did_01_crashlog(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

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
ram:0003e8f0  add -0x10,sp
ram:0003e8f2  st.w lp,0xc[sp]
ram:0003e8f6  st.w r27,0x8[sp]
ram:0003e8fa  st.w r28,0x4[sp]
ram:0003e8fe  st.w r29,0x0[sp]
ram:0003e902  mov r7,r29
ram:0003e904  zxb r9
ram:0003e906  mov 0x0,r27
ram:0003e908  mov r9,r17
ram:0003e90a  cmp r0,r17
ram:0003e90c  be 0x0003e914
ram:0003e90e  movea 0x31,r0,r11
ram:0003e912  br 0x0003e9fc
ram:0003e914  LAB_ram_0003e914: movhi 0x400,r0,r16
ram:0003e918  ld.bu -0x6000[r16],r16
ram:0003e91c  st.b r16,0x0[r29]
ram:0003e920  addi 0x1,r29,r15
ram:0003e924  movhi 0x400,r0,r14
ram:0003e928  ld.bu -0x5fff[r14],r14
ram:0003e92c  st.b r14,0x0[r15]
ram:0003e930  addi 0x2,r29,r13
ram:0003e934  movhi 0x400,r0,r12
ram:0003e938  ld.bu -0x5ffe[r12],r12
ram:0003e93c  st.b r12,0x0[r13]
ram:0003e940  addi 0x3,r29,r11
ram:0003e944  movhi 0x400,r0,r10
ram:0003e948  ld.bu -0x5ffd[r10],r10
ram:0003e94c  st.b r10,0x0[r11]
ram:0003e950  addi 0x4,r29,r17
ram:0003e954  movhi 0x400,r0,r16
ram:0003e958  ld.bu -0x5ffc[r16],r16
ram:0003e95c  st.b r16,0x0[r17]
ram:0003e960  addi 0x5,r29,r15
ram:0003e964  movhi 0x400,r0,r14
ram:0003e968  ld.bu -0x5ffb[r14],r14
ram:0003e96c  st.b r14,0x0[r15]
ram:0003e970  addi 0x6,r29,r13
ram:0003e974  mov r13,r7
ram:0003e976  movea 0x362,r0,r6
ram:0003e97a  movea 0x3f,r0,r8
ram:0003e97e  jarl 0x000694b0,lp
ram:0003e982  cmp r0,r10
ram:0003e984  bne 0x0003e98a
ram:0003e986  movea 0x22,r0,r27
ram:0003e98a  LAB_ram_0003e98a: movea 0x45,r0,r28
ram:0003e98e  mov r28,r12
ram:0003e990  add r29,r12
ram:0003e992  movhi 0x400,r0,r11
ram:0003e996  ld.bu -0x5fac[r11],r11
ram:0003e99a  st.b r11,0x0[r12]
ram:0003e99e  mov r28,r10
ram:0003e9a0  add r29,r10
ram:0003e9a2  addi 0x1,r10,r17
ram:0003e9a6  mov r17,r6
ram:0003e9a8  mov 0x3ffa04c,r7
ram:0003e9ae  mov 0x4,r8
ram:0003e9b0  jarl 0x000aacf8,lp
ram:0003e9b4  mov r28,r16
ram:0003e9b6  add r29,r16
ram:0003e9b8  addi 0x5,r16,r15
ram:0003e9bc  mov r15,r6
ram:0003e9be  mov 0x3ffa050,r7
ram:0003e9c4  mov 0x2,r8
ram:0003e9c6  jarl 0x000aacf8,lp
ram:0003e9ca  mov r28,r14
ram:0003e9cc  add r29,r14
ram:0003e9ce  addi 0x7,r14,r13
ram:0003e9d2  mov r13,r6
ram:0003e9d4  mov 0x3ffa052,r7
ram:0003e9da  mov 0x2,r8
ram:0003e9dc  jarl 0x000aacf8,lp
ram:0003e9e0  mov r28,r12
ram:0003e9e2  add r29,r12
ram:0003e9e4  addi 0x9,r12,r11
ram:0003e9e8  mov r11,r6
ram:0003e9ea  mov 0x3ffa055,r7
ram:0003e9f0  mov 0x1,r8
ram:0003e9f2  jarl 0x000aacf8,lp
ram:0003e9f6  mov r27,r10
ram:0003e9f8  mov r10,r11
ram:0003e9fa  zxb r11
ram:0003e9fc  LAB_ram_0003e9fc: mov r11,r10
ram:0003e9fe  ld.w 0xc[sp],lp
ram:0003ea02  ld.w 0x0[sp],r29
ram:0003ea06  ld.w 0x4[sp],r28
ram:0003ea0a  ld.w 0x8[sp],r27
ram:0003ea0e  addi 0x10,sp,sp
ram:0003ea12  jmp [lp]
*/
