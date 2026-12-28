// did_01_crashlog @ ram:0003e8d2  (292 bytes)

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
ram:0003e8d2  add -0x10,sp
ram:0003e8d4  st.w lp,0xc[sp]
ram:0003e8d8  st.w r27,0x8[sp]
ram:0003e8dc  st.w r28,0x4[sp]
ram:0003e8e0  st.w r29,0x0[sp]
ram:0003e8e4  mov r7,r29
ram:0003e8e6  zxb r9
ram:0003e8e8  mov 0x0,r27
ram:0003e8ea  mov r9,r17
ram:0003e8ec  cmp r0,r17
ram:0003e8ee  be 0x0003e8f6
ram:0003e8f0  movea 0x31,r0,r11
ram:0003e8f4  br 0x0003e9de
ram:0003e8f6  LAB_ram_0003e8f6: movhi 0x400,r0,r16
ram:0003e8fa  ld.bu -0x6000[r16],r16
ram:0003e8fe  st.b r16,0x0[r29]
ram:0003e902  addi 0x1,r29,r15
ram:0003e906  movhi 0x400,r0,r14
ram:0003e90a  ld.bu -0x5fff[r14],r14
ram:0003e90e  st.b r14,0x0[r15]
ram:0003e912  addi 0x2,r29,r13
ram:0003e916  movhi 0x400,r0,r12
ram:0003e91a  ld.bu -0x5ffe[r12],r12
ram:0003e91e  st.b r12,0x0[r13]
ram:0003e922  addi 0x3,r29,r11
ram:0003e926  movhi 0x400,r0,r10
ram:0003e92a  ld.bu -0x5ffd[r10],r10
ram:0003e92e  st.b r10,0x0[r11]
ram:0003e932  addi 0x4,r29,r17
ram:0003e936  movhi 0x400,r0,r16
ram:0003e93a  ld.bu -0x5ffc[r16],r16
ram:0003e93e  st.b r16,0x0[r17]
ram:0003e942  addi 0x5,r29,r15
ram:0003e946  movhi 0x400,r0,r14
ram:0003e94a  ld.bu -0x5ffb[r14],r14
ram:0003e94e  st.b r14,0x0[r15]
ram:0003e952  addi 0x6,r29,r13
ram:0003e956  mov r13,r7
ram:0003e958  movea 0x362,r0,r6
ram:0003e95c  movea 0x3f,r0,r8
ram:0003e960  jarl 0x00069348,lp
ram:0003e964  cmp r0,r10
ram:0003e966  bne 0x0003e96c
ram:0003e968  movea 0x22,r0,r27
ram:0003e96c  LAB_ram_0003e96c: movea 0x45,r0,r28
ram:0003e970  mov r28,r12
ram:0003e972  add r29,r12
ram:0003e974  movhi 0x400,r0,r11
ram:0003e978  ld.bu -0x5fac[r11],r11
ram:0003e97c  st.b r11,0x0[r12]
ram:0003e980  mov r28,r10
ram:0003e982  add r29,r10
ram:0003e984  addi 0x1,r10,r17
ram:0003e988  mov r17,r6
ram:0003e98a  mov 0x3ffa04c,r7
ram:0003e990  mov 0x4,r8
ram:0003e992  jarl 0x000a9e48,lp
ram:0003e996  mov r28,r16
ram:0003e998  add r29,r16
ram:0003e99a  addi 0x5,r16,r15
ram:0003e99e  mov r15,r6
ram:0003e9a0  mov 0x3ffa050,r7
ram:0003e9a6  mov 0x2,r8
ram:0003e9a8  jarl 0x000a9e48,lp
ram:0003e9ac  mov r28,r14
ram:0003e9ae  add r29,r14
ram:0003e9b0  addi 0x7,r14,r13
ram:0003e9b4  mov r13,r6
ram:0003e9b6  mov 0x3ffa052,r7
ram:0003e9bc  mov 0x2,r8
ram:0003e9be  jarl 0x000a9e48,lp
ram:0003e9c2  mov r28,r12
ram:0003e9c4  add r29,r12
ram:0003e9c6  addi 0x9,r12,r11
ram:0003e9ca  mov r11,r6
ram:0003e9cc  mov 0x3ffa055,r7
ram:0003e9d2  mov 0x1,r8
ram:0003e9d4  jarl 0x000a9e48,lp
ram:0003e9d8  mov r27,r10
ram:0003e9da  mov r10,r11
ram:0003e9dc  zxb r11
ram:0003e9de  LAB_ram_0003e9de: mov r11,r10
ram:0003e9e0  ld.w 0xc[sp],lp
ram:0003e9e4  ld.w 0x0[sp],r29
ram:0003e9e8  ld.w 0x4[sp],r28
ram:0003e9ec  ld.w 0x8[sp],r27
ram:0003e9f0  addi 0x10,sp,sp
ram:0003e9f4  jmp [lp]
*/
