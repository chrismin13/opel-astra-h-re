// FUN_ram_000345f0 @ ram:000345f0  (160 bytes)

void FUN_ram_000345f0(undefined4 param_1,char *param_2,byte *param_3,undefined1 *param_4)

{
  int iVar1;
  
  if (*param_3 < 0xd) {
    iVar1 = FUN_ram_00034690(param_1,param_2,param_3,param_4);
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
ram:000345f0  add -0x10,sp
ram:000345f2  st.w lp,0xc[sp]
ram:000345f6  st.w r27,0x8[sp]
ram:000345fa  st.w r28,0x4[sp]
ram:000345fe  st.w r29,0x0[sp]
ram:00034602  mov r6,r10
ram:00034604  mov r7,r28
ram:00034606  mov r8,r29
ram:00034608  mov r9,r27
ram:0003460a  ld.bu 0x0[r29],r17
ram:0003460e  cmp 0xc,r17
ram:00034610  bnh 0x00034630
ram:00034612  ld.bu 0x0[r28],r16
ram:00034616  addi 0x1,r16,r15
ram:0003461a  mov r15,r14
ram:0003461c  zxb r14
ram:0003461e  st.b r14,0x0[r28]
ram:00034622  mov 0x1,r13
ram:00034624  st.b r13,0x0[r29]
ram:00034628  mov 0x1,r12
ram:0003462a  st.b r12,0x0[r27]
ram:0003462e  br 0x0003467a
ram:00034630  LAB_ram_00034630: mov r10,r6
ram:00034632  mov r28,r7
ram:00034634  mov r29,r8
ram:00034636  mov r27,r9
ram:00034638  jarl 0x00034690,lp
ram:0003463c  cmp r0,r10
ram:0003463e  be 0x00034656
ram:00034640  mov 0x1,r11
ram:00034642  st.b r11,0x0[r27]
ram:00034646  ld.bu 0x0[r29],r10
ram:0003464a  addi 0x1,r10,r17
ram:0003464e  mov r17,r16
ram:00034650  zxb r16
ram:00034652  st.b r16,0x0[r29]
ram:00034656  LAB_ram_00034656: ld.bu 0x0[r29],r15
ram:0003465a  cmp 0xc,r15
ram:0003465c  bnh 0x0003467a
ram:0003465e  mov 0x1,r14
ram:00034660  st.b r14,0x0[r29]
ram:00034664  mov 0x1,r13
ram:00034666  st.b r13,0x0[r29]
ram:0003466a  ld.bu 0x0[r28],r12
ram:0003466e  addi 0x1,r12,r11
ram:00034672  mov r11,r10
ram:00034674  zxb r10
ram:00034676  st.b r10,0x0[r28]
ram:0003467a  LAB_ram_0003467a: ld.w 0xc[sp],lp
ram:0003467e  ld.w 0x0[sp],r29
ram:00034682  ld.w 0x4[sp],r28
ram:00034686  ld.w 0x8[sp],r27
ram:0003468a  addi 0x10,sp,sp
ram:0003468e  jmp [lp]
*/
