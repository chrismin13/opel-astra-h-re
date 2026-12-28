// FUN_ram_0003434e @ ram:0003434e  (160 bytes)

void FUN_ram_0003434e(undefined4 param_1,char *param_2,byte *param_3,undefined1 *param_4)

{
  int iVar1;
  
  if (*param_3 < 0xd) {
    iVar1 = FUN_ram_000343ee(param_1,param_2,param_3,param_4);
    if (iVar1 != 0) {
      *param_4 = 1;
      *param_3 = *param_3 + 1;
    }
    if (0xc < *param_3) {
      *param_3 = 1;
      *param_3 = 1;
      *param_2 = *param_2 + '\x01';
    }
  }
  else {
    *param_2 = *param_2 + '\x01';
    *param_3 = 1;
    *param_4 = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0003434e  add -0x10,sp
ram:00034350  st.w lp,0xc[sp]
ram:00034354  st.w r27,0x8[sp]
ram:00034358  st.w r28,0x4[sp]
ram:0003435c  st.w r29,0x0[sp]
ram:00034360  mov r6,r10
ram:00034362  mov r7,r28
ram:00034364  mov r8,r29
ram:00034366  mov r9,r27
ram:00034368  ld.bu 0x0[r29],r17
ram:0003436c  cmp 0xc,r17
ram:0003436e  bnh 0x0003438e
ram:00034370  ld.bu 0x0[r28],r16
ram:00034374  addi 0x1,r16,r15
ram:00034378  mov r15,r14
ram:0003437a  zxb r14
ram:0003437c  st.b r14,0x0[r28]
ram:00034380  mov 0x1,r13
ram:00034382  st.b r13,0x0[r29]
ram:00034386  mov 0x1,r12
ram:00034388  st.b r12,0x0[r27]
ram:0003438c  br 0x000343d8
ram:0003438e  LAB_ram_0003438e: mov r10,r6
ram:00034390  mov r28,r7
ram:00034392  mov r29,r8
ram:00034394  mov r27,r9
ram:00034396  jarl 0x000343ee,lp
ram:0003439a  cmp r0,r10
ram:0003439c  be 0x000343b4
ram:0003439e  mov 0x1,r11
ram:000343a0  st.b r11,0x0[r27]
ram:000343a4  ld.bu 0x0[r29],r10
ram:000343a8  addi 0x1,r10,r17
ram:000343ac  mov r17,r16
ram:000343ae  zxb r16
ram:000343b0  st.b r16,0x0[r29]
ram:000343b4  LAB_ram_000343b4: ld.bu 0x0[r29],r15
ram:000343b8  cmp 0xc,r15
ram:000343ba  bnh 0x000343d8
ram:000343bc  mov 0x1,r14
ram:000343be  st.b r14,0x0[r29]
ram:000343c2  mov 0x1,r13
ram:000343c4  st.b r13,0x0[r29]
ram:000343c8  ld.bu 0x0[r28],r12
ram:000343cc  addi 0x1,r12,r11
ram:000343d0  mov r11,r10
ram:000343d2  zxb r10
ram:000343d4  st.b r10,0x0[r28]
ram:000343d8  LAB_ram_000343d8: ld.w 0xc[sp],lp
ram:000343dc  ld.w 0x0[sp],r29
ram:000343e0  ld.w 0x4[sp],r28
ram:000343e4  ld.w 0x8[sp],r27
ram:000343e8  addi 0x10,sp,sp
ram:000343ec  jmp [lp]
*/
