// FUN_ram_00062aba @ ram:00062aba  (160 bytes)

void FUN_ram_00062aba(byte *param_1,uint param_2,undefined4 param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar1 = (byte *)FUN_ram_000626ca(param_1,param_2 & 0xff);
  pbVar2 = param_1 + (0x1090 / *param_1) * ((param_2 & 0xffff) - 0x80) + 0x18b4;
  if (((pbVar1 != (byte *)0x0) && (pbVar1 != pbVar2)) && (pbVar1[0xf] != 0)) {
    FUN_ram_000abd0e(pbVar2,pbVar1,0x12);
    FUN_ram_000abd0e(pbVar2 + 0x10,param_3,*(undefined2 *)(pbVar1 + 10));
    *(byte **)(param_1 + (param_2 & 0xffff) * 4 + -0x1fc) = pbVar2;
  }
  FUN_ram_000626ca(param_1,param_2 & 0xff);
  return;
}


/* ---- disassembly ----
ram:00062aba  addi -0x18,sp,sp
ram:00062abe  st.w lp,0x14[sp]
ram:00062ac2  st.w r27,0x8[sp]
ram:00062ac6  st.w r29,0x0[sp]
ram:00062aca  st.w r25,0x10[sp]
ram:00062ace  mov r8,r25
ram:00062ad0  st.w r26,0xc[sp]
ram:00062ad4  mov r6,r26
ram:00062ad6  st.w r28,0x4[sp]
ram:00062ada  zxh r7
ram:00062adc  mov r7,r28
ram:00062ade  zxb r7
ram:00062ae0  jarl 0x000626ca,lp
ram:00062ae4  ld.bu 0x0[r26],r13
ram:00062ae8  movea 0x1090,r0,r29
ram:00062aec  addi -0x80,r28,r12
ram:00062af0  divh r13,r29
ram:00062af2  mul r12,r29,r0
ram:00062af6  mov r10,r27
ram:00062af8  movea 0x18b4,r26,r16
ram:00062afc  add r16,r29
ram:00062afe  cmp r0,r27
ram:00062b00  be 0x00062b32
ram:00062b02  cmp r29,r27
ram:00062b04  be 0x00062b32
ram:00062b06  ld.bu 0xf[r27],r15
ram:00062b0a  cmp r0,r15
ram:00062b0c  be 0x00062b32
ram:00062b0e  mov r29,r6
ram:00062b10  mov r27,r7
ram:00062b12  movea 0x12,r0,r8
ram:00062b16  jarl 0x000abd0e,lp
ram:00062b1a  ld.hu 0xa[r27],r8
ram:00062b1e  mov r25,r7
ram:00062b20  movea 0x10,r29,r6
ram:00062b24  jarl 0x000abd0e,lp
ram:00062b28  mov r28,r11
ram:00062b2a  shl 0x2,r11
ram:00062b2c  add r26,r11
ram:00062b2e  st.w r29,-0x1fc[r11]
ram:00062b32  LAB_ram_00062b32: mov r26,r6
ram:00062b34  mov r28,r7
ram:00062b36  zxb r7
ram:00062b38  jarl 0x000626ca,lp
ram:00062b3c  ld.w 0x10[sp],r25
ram:00062b40  ld.w 0xc[sp],r26
ram:00062b44  ld.w 0x8[sp],r27
ram:00062b48  ld.w 0x4[sp],r28
ram:00062b4c  ld.w 0x0[sp],r29
ram:00062b50  ld.w 0x14[sp],lp
ram:00062b54  addi 0x18,sp,sp
ram:00062b58  jmp [lp]
*/
