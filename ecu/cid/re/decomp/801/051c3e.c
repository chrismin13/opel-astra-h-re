// ListCache_SetText @ ram:00051c3e  (160 bytes)

/* cut at 107 bytes */

undefined4 ListCache_SetText(int param_1,undefined4 param_2,byte param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  param_4 = param_4 & 0xffff;
  if (param_4 < 200) {
    uVar2 = 1;
    if (param_3 < 0x6b) {
      memcpy(param_1 + param_4 * 0x78 + 0xc9,param_2,param_3);
      *(byte *)(param_4 * 0x78 + param_1 + 200) = param_3;
    }
    else {
      iVar1 = param_4 * 0x78;
      memcpy(param_1 + iVar1 + 0xc9,param_2,0x6b);
      *(undefined1 *)(iVar1 + param_1 + 0x133) = 0;
      *(undefined1 *)(param_1 + iVar1 + 0x132) = 0;
      *(undefined1 *)(iVar1 + param_1 + 200) = 0x6b;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00051c3e  addi -0x14,sp,sp
ram:00051c42  st.w lp,0x10[sp]
ram:00051c46  st.w r26,0xc[sp]
ram:00051c4a  st.w r27,0x8[sp]
ram:00051c4e  st.w r28,0x4[sp]
ram:00051c52  st.w r29,0x0[sp]
ram:00051c56  mov r6,r27
ram:00051c58  mov r8,r26
ram:00051c5a  zxb r26
ram:00051c5c  zxh r9
ram:00051c5e  addi -0xc8,r9,r0
ram:00051c62  bc 0x00051cc0
ram:00051c64  mov 0x1,r28
ram:00051c66  addi -0x6b,r26,r0
ram:00051c6a  bc 0x00051c8a
ram:00051c6c  mov r9,r29
ram:00051c6e  mul 0x78,r29,r0
ram:00051c72  movea 0xc0,r27,r14
ram:00051c76  mov r26,r8
ram:00051c78  add r29,r14
ram:00051c7a  movea 0x9,r14,r6
ram:00051c7e  jarl 0x000aacf8,lp
ram:00051c82  add r27,r29
ram:00051c84  st.b r26,0xc8[r29]
ram:00051c88  br 0x00051cc2
ram:00051c8a  LAB_ram_00051c8a: mov r9,r29
ram:00051c8c  mul 0x78,r29,r0
ram:00051c90  movea 0xc0,r27,r16
ram:00051c94  movea 0x6b,r0,r8
ram:00051c98  add r29,r16
ram:00051c9a  movea 0x9,r16,r6
ram:00051c9e  jarl 0x000aacf8,lp
ram:00051ca2  mov r29,r14
ram:00051ca4  add r27,r14
ram:00051ca6  st.b r0,0x133[r14]
ram:00051caa  movea 0xc0,r27,r12
ram:00051cae  add r29,r12
ram:00051cb0  st.b r0,0x72[r12]
ram:00051cb4  add r27,r29
ram:00051cb6  movea 0x6b,r0,r16
ram:00051cba  st.b r16,0xc8[r29]
ram:00051cbe  br 0x00051cc2
ram:00051cc0  LAB_ram_00051cc0: mov 0x0,r28
ram:00051cc2  LAB_ram_00051cc2: mov r28,r10
ram:00051cc4  ld.w 0xc[sp],r26
ram:00051cc8  ld.w 0x8[sp],r27
ram:00051ccc  ld.w 0x4[sp],r28
ram:00051cd0  ld.w 0x0[sp],r29
ram:00051cd4  ld.w 0x10[sp],lp
ram:00051cd8  addi 0x14,sp,sp
ram:00051cdc  jmp [lp]
*/
