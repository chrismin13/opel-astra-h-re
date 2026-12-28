// ListCache_SetText @ ram:00051b1c  (160 bytes)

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
ram:00051b1c  addi -0x14,sp,sp
ram:00051b20  st.w lp,0x10[sp]
ram:00051b24  st.w r26,0xc[sp]
ram:00051b28  st.w r27,0x8[sp]
ram:00051b2c  st.w r28,0x4[sp]
ram:00051b30  st.w r29,0x0[sp]
ram:00051b34  mov r6,r27
ram:00051b36  mov r8,r26
ram:00051b38  zxb r26
ram:00051b3a  zxh r9
ram:00051b3c  addi -0xc8,r9,r0
ram:00051b40  bc 0x00051b9e
ram:00051b42  mov 0x1,r28
ram:00051b44  addi -0x6b,r26,r0
ram:00051b48  bc 0x00051b68
ram:00051b4a  mov r9,r29
ram:00051b4c  mul 0x78,r29,r0
ram:00051b50  movea 0xc0,r27,r14
ram:00051b54  mov r26,r8
ram:00051b56  add r29,r14
ram:00051b58  movea 0x9,r14,r6
ram:00051b5c  jarl 0x000a9e48,lp
ram:00051b60  add r27,r29
ram:00051b62  st.b r26,0xc8[r29]
ram:00051b66  br 0x00051ba0
ram:00051b68  LAB_ram_00051b68: mov r9,r29
ram:00051b6a  mul 0x78,r29,r0
ram:00051b6e  movea 0xc0,r27,r16
ram:00051b72  movea 0x6b,r0,r8
ram:00051b76  add r29,r16
ram:00051b78  movea 0x9,r16,r6
ram:00051b7c  jarl 0x000a9e48,lp
ram:00051b80  mov r29,r14
ram:00051b82  add r27,r14
ram:00051b84  st.b r0,0x133[r14]
ram:00051b88  movea 0xc0,r27,r12
ram:00051b8c  add r29,r12
ram:00051b8e  st.b r0,0x72[r12]
ram:00051b92  add r27,r29
ram:00051b94  movea 0x6b,r0,r16
ram:00051b98  st.b r16,0xc8[r29]
ram:00051b9c  br 0x00051ba0
ram:00051b9e  LAB_ram_00051b9e: mov 0x0,r28
ram:00051ba0  LAB_ram_00051ba0: mov r28,r10
ram:00051ba2  ld.w 0xc[sp],r26
ram:00051ba6  ld.w 0x8[sp],r27
ram:00051baa  ld.w 0x4[sp],r28
ram:00051bae  ld.w 0x0[sp],r29
ram:00051bb2  ld.w 0x10[sp],lp
ram:00051bb6  addi 0x14,sp,sp
ram:00051bba  jmp [lp]
*/
