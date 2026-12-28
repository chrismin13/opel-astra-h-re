// ListRange_Drop @ ram:00051c00  (154 bytes)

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
ram:00051c00  add -0xc,sp
ram:00051c02  st.w lp,0x8[sp]
ram:00051c06  st.w r28,0x4[sp]
ram:00051c0a  st.w r29,0x0[sp]
ram:00051c0e  mov r6,r29
ram:00051c10  mov r7,r28
ram:00051c12  zxb r28
ram:00051c14  zxb r8
ram:00051c16  cmp r0,r8
ram:00051c18  be 0x00051c7a
ram:00051c1a  br 0x00051c42
ram:00051c1c  LAB_ram_00051c1c: ld.hu 0x2[r29],r16
ram:00051c20  add -0x1,r16
ram:00051c22  st.h r16,0x2[r29]
ram:00051c26  andi 0x7f,r16,r14
ram:00051c2a  shl 0x1,r14
ram:00051c2c  add r29,r14
ram:00051c2e  ld.hu 0x4[r14],r8
ram:00051c32  mov 0x10e9470,r6
ram:00051c38  mov r29,r7
ram:00051c3a  jarl 0x00051bbc,lp
ram:00051c3e  add -0x1,r28
ram:00051c40  zxb r28
ram:00051c42  LAB_ram_00051c42: ld.hu 0x0[r29],r13
ram:00051c46  ld.hu 0x2[r29],r14
ram:00051c4a  cmp r13,r14
ram:00051c4c  bnh 0x00051c8a
ram:00051c4e  cmp r0,r28
ram:00051c50  bne 0x00051c1c
ram:00051c52  br 0x00051c8a
ram:00051c54  LAB_ram_00051c54: andi 0x7f,r10,r10
ram:00051c58  shl 0x1,r10
ram:00051c5a  add r29,r10
ram:00051c5c  ld.hu 0x4[r10],r8
ram:00051c60  mov r29,r7
ram:00051c62  mov 0x10e9470,r6
ram:00051c68  jarl 0x00051bbc,lp
ram:00051c6c  ld.hu 0x0[r29],r10
ram:00051c70  add -0x1,r28
ram:00051c72  zxb r28
ram:00051c74  add 0x1,r10
ram:00051c76  st.h r10,0x0[r29]
ram:00051c7a  LAB_ram_00051c7a: ld.hu 0x2[r29],r17
ram:00051c7e  ld.hu 0x0[r29],r10
ram:00051c82  cmp r10,r17
ram:00051c84  bnh 0x00051c8a
ram:00051c86  cmp r0,r28
ram:00051c88  bne 0x00051c54
ram:00051c8a  LAB_ram_00051c8a: ld.w 0x4[sp],r28
ram:00051c8e  ld.w 0x0[sp],r29
ram:00051c92  ld.w 0x8[sp],lp
ram:00051c96  add 0xc,sp
ram:00051c98  jmp [lp]
*/
