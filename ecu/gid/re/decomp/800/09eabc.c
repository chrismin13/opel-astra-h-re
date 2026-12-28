// FUN_ram_0009eabc @ ram:0009eabc  (152 bytes)

void FUN_ram_0009eabc(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00097636();
  uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ed06(uVar2,8);
  log_printf("SettingsDB: SetUnits()");
  *(undefined4 *)(param_1 + 8) = param_2;
  DAT_ram_01044f07 = DAT_ram_01044f07 & 0xfc | (byte)param_2 & 3;
  FUN_ram_000120a4(0xb);
  if ((param_3 != '\0') && (FUN_ram_0009f160(param_1,0), *(char *)(param_1 + 0x29) == '\0')) {
    FUN_ram_0009ee94(param_1,0);
  }
  return;
}


/* ---- disassembly ----
ram:0009eabc  add -0x10,sp
ram:0009eabe  st.w lp,0xc[sp]
ram:0009eac2  st.w r27,0x8[sp]
ram:0009eac6  st.w r28,0x4[sp]
ram:0009eaca  st.w r29,0x0[sp]
ram:0009eace  mov r6,r29
ram:0009ead0  mov r7,r27
ram:0009ead2  mov r8,r28
ram:0009ead4  zxb r28
ram:0009ead6  jarl 0x00097636,lp
ram:0009eada  ld.w 0x5c[r10],r6
ram:0009eade  jarl 0x0002ec72,lp
ram:0009eae2  mov r10,r6
ram:0009eae4  mov 0x8,r7
ram:0009eae6  jarl 0x0002ed06,lp
ram:0009eaea  mov 0xda24c,r6
ram:0009eaf0  jarl 0x0002ed62,lp
ram:0009eaf4  st.w r27,0x8[r29]
ram:0009eaf8  mov r27,r17
ram:0009eafa  zxb r17
ram:0009eafc  mov r17,r16
ram:0009eafe  movhi 0x104,r0,r15
ram:0009eb02  ld.b 0x4f07[r15],r15
ram:0009eb06  movea 0xfc,r0,r18
ram:0009eb0a  and r18,r15
ram:0009eb0c  andi 0x3,r16,r14
ram:0009eb10  or r14,r15
ram:0009eb12  movhi 0x104,r0,r1
ram:0009eb16  st.b r15,0x4f07[r1]
ram:0009eb1a  mov 0xb,r6
ram:0009eb1c  jarl 0x000120a4,lp
ram:0009eb20  mov r28,r13
ram:0009eb22  cmp r0,r13
ram:0009eb24  be 0x0009eb3e
ram:0009eb26  mov r29,r6
ram:0009eb28  mov 0x0,r7
ram:0009eb2a  jarl 0x0009f160,lp
ram:0009eb2e  ld.bu 0x29[r29],r12
ram:0009eb32  cmp r0,r12
ram:0009eb34  bne 0x0009eb3e
ram:0009eb36  mov r29,r6
ram:0009eb38  mov 0x0,r7
ram:0009eb3a  jarl 0x0009ee94,lp
ram:0009eb3e  LAB_ram_0009eb3e: ld.w 0xc[sp],lp
ram:0009eb42  ld.w 0x0[sp],r29
ram:0009eb46  ld.w 0x4[sp],r28
ram:0009eb4a  ld.w 0x8[sp],r27
ram:0009eb4e  addi 0x10,sp,sp
ram:0009eb52  jmp [lp]
*/
