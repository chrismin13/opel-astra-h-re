// ListRange_Drop @ ram:00051d22  (154 bytes)

/* frees n entries at the front or the back */

void ListRange_Drop(ushort *param_1,char param_2,char param_3)

{
  ushort uVar1;
  
  if (param_3 == '\0') {
    for (; ((uint)*param_1 < (uint)param_1[1] && (param_2 != '\0')); param_2 = param_2 + -1) {
      ListCache_FreeSlot(&g_list_cache,param_1,param_1[(*param_1 & 0x7f) + 2]);
      *param_1 = *param_1 + 1;
    }
  }
  else {
    for (; (*param_1 < param_1[1] && (param_2 != '\0')); param_2 = param_2 + -1) {
      uVar1 = param_1[1];
      param_1[1] = (ushort)(uVar1 - 1);
      ListCache_FreeSlot(&g_list_cache,param_1,param_1[(uVar1 - 1 & 0x7f) + 2]);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00051d22  add -0xc,sp
ram:00051d24  st.w lp,0x8[sp]
ram:00051d28  st.w r28,0x4[sp]
ram:00051d2c  st.w r29,0x0[sp]
ram:00051d30  mov r6,r29
ram:00051d32  mov r7,r28
ram:00051d34  zxb r28
ram:00051d36  zxb r8
ram:00051d38  cmp r0,r8
ram:00051d3a  be 0x00051d9c
ram:00051d3c  br 0x00051d64
ram:00051d3e  LAB_ram_00051d3e: ld.hu 0x2[r29],r16
ram:00051d42  add -0x1,r16
ram:00051d44  st.h r16,0x2[r29]
ram:00051d48  andi 0x7f,r16,r14
ram:00051d4c  shl 0x1,r14
ram:00051d4e  add r29,r14
ram:00051d50  ld.hu 0x4[r14],r8
ram:00051d54  mov 0x10e9d98,r6
ram:00051d5a  mov r29,r7
ram:00051d5c  jarl 0x00051cde,lp
ram:00051d60  add -0x1,r28
ram:00051d62  zxb r28
ram:00051d64  LAB_ram_00051d64: ld.hu 0x0[r29],r13
ram:00051d68  ld.hu 0x2[r29],r14
ram:00051d6c  cmp r13,r14
ram:00051d6e  bnh 0x00051dac
ram:00051d70  cmp r0,r28
ram:00051d72  bne 0x00051d3e
ram:00051d74  br 0x00051dac
ram:00051d76  LAB_ram_00051d76: andi 0x7f,r10,r10
ram:00051d7a  shl 0x1,r10
ram:00051d7c  add r29,r10
ram:00051d7e  ld.hu 0x4[r10],r8
ram:00051d82  mov r29,r7
ram:00051d84  mov 0x10e9d98,r6
ram:00051d8a  jarl 0x00051cde,lp
ram:00051d8e  ld.hu 0x0[r29],r10
ram:00051d92  add -0x1,r28
ram:00051d94  zxb r28
ram:00051d96  add 0x1,r10
ram:00051d98  st.h r10,0x0[r29]
ram:00051d9c  LAB_ram_00051d9c: ld.hu 0x2[r29],r17
ram:00051da0  ld.hu 0x0[r29],r10
ram:00051da4  cmp r10,r17
ram:00051da6  bnh 0x00051dac
ram:00051da8  cmp r0,r28
ram:00051daa  bne 0x00051d76
ram:00051dac  LAB_ram_00051dac: ld.w 0x4[sp],r28
ram:00051db0  ld.w 0x0[sp],r29
ram:00051db4  ld.w 0x8[sp],lp
ram:00051db8  add 0xc,sp
ram:00051dba  jmp [lp]
*/
