// FUN_ram_00062af4 @ ram:00062af4  (160 bytes)

void FUN_ram_00062af4(byte *param_1,uint param_2,undefined4 param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar1 = (byte *)FUN_ram_00062704(param_1,param_2 & 0xff);
  pbVar2 = param_1 + (0x1090 / *param_1) * ((param_2 & 0xffff) - 0x80) + 0x18b4;
  if (((pbVar1 != (byte *)0x0) && (pbVar1 != pbVar2)) && (pbVar1[0xf] != 0)) {
    FUN_ram_000acbce(pbVar2,pbVar1,0x12);
    FUN_ram_000acbce(pbVar2 + 0x10,param_3,*(undefined2 *)(pbVar1 + 10));
    *(byte **)(param_1 + (param_2 & 0xffff) * 4 + -0x1fc) = pbVar2;
  }
  FUN_ram_00062704(param_1,param_2 & 0xff);
  return;
}


/* ---- disassembly ----
ram:00062af4  addi -0x18,sp,sp
ram:00062af8  st.w lp,0x14[sp]
ram:00062afc  st.w r27,0x8[sp]
ram:00062b00  st.w r29,0x0[sp]
ram:00062b04  st.w r25,0x10[sp]
ram:00062b08  mov r8,r25
ram:00062b0a  st.w r26,0xc[sp]
ram:00062b0e  mov r6,r26
ram:00062b10  st.w r28,0x4[sp]
ram:00062b14  zxh r7
ram:00062b16  mov r7,r28
ram:00062b18  zxb r7
ram:00062b1a  jarl 0x00062704,lp
ram:00062b1e  ld.bu 0x0[r26],r13
ram:00062b22  movea 0x1090,r0,r29
ram:00062b26  addi -0x80,r28,r12
ram:00062b2a  divh r13,r29
ram:00062b2c  mul r12,r29,r0
ram:00062b30  mov r10,r27
ram:00062b32  movea 0x18b4,r26,r16
ram:00062b36  add r16,r29
ram:00062b38  cmp r0,r27
ram:00062b3a  be 0x00062b6c
ram:00062b3c  cmp r29,r27
ram:00062b3e  be 0x00062b6c
ram:00062b40  ld.bu 0xf[r27],r15
ram:00062b44  cmp r0,r15
ram:00062b46  be 0x00062b6c
ram:00062b48  mov r29,r6
ram:00062b4a  mov r27,r7
ram:00062b4c  movea 0x12,r0,r8
ram:00062b50  jarl 0x000acbce,lp
ram:00062b54  ld.hu 0xa[r27],r8
ram:00062b58  mov r25,r7
ram:00062b5a  movea 0x10,r29,r6
ram:00062b5e  jarl 0x000acbce,lp
ram:00062b62  mov r28,r11
ram:00062b64  shl 0x2,r11
ram:00062b66  add r26,r11
ram:00062b68  st.w r29,-0x1fc[r11]
ram:00062b6c  LAB_ram_00062b6c: mov r26,r6
ram:00062b6e  mov r28,r7
ram:00062b70  zxb r7
ram:00062b72  jarl 0x00062704,lp
ram:00062b76  ld.w 0x10[sp],r25
ram:00062b7a  ld.w 0xc[sp],r26
ram:00062b7e  ld.w 0x8[sp],r27
ram:00062b82  ld.w 0x4[sp],r28
ram:00062b86  ld.w 0x0[sp],r29
ram:00062b8a  ld.w 0x14[sp],lp
ram:00062b8e  addi 0x18,sp,sp
ram:00062b92  jmp [lp]
*/
