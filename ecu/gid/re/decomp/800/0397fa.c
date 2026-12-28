// FUN_ram_000397fa @ ram:000397fa  (224 bytes)

void FUN_ram_000397fa(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)(param_2 + 0x16);
  *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_2 + 0x14);
  for (uVar2 = 0; piVar1 = DAT_ram_01057088, uVar2 < *(ushort *)(param_1 + 0x14);
      uVar2 = uVar2 + 1 & 0xffff) {
    if (DAT_ram_01057088 == (int *)0x0) {
      FUN_ram_0002ee84("CPool: Unable to allocate pool element. (elementsize=%d, nrElements=%d)",
                       0x68,200);
    }
    else {
      DAT_ram_01057088 = (int *)*DAT_ram_01057088;
      DAT_ram_0105708c = DAT_ram_0105708c + 1;
      DAT_ram_0105708e =
           DAT_ram_0105708c * (DAT_ram_0105708e <= DAT_ram_0105708c) +
           DAT_ram_0105708e * (DAT_ram_0105708e > DAT_ram_0105708c);
    }
    *(int **)(uVar2 * 4 + param_1) = piVar1;
    FUN_ram_000391dc(*(undefined4 *)(uVar2 * 4 + param_1),*(undefined4 *)(uVar2 * 4 + param_2));
  }
  return;
}


/* ---- disassembly ----
ram:000397fa  addi -0x14,sp,sp
ram:000397fe  st.w lp,0x10[sp]
ram:00039802  st.w r26,0xc[sp]
ram:00039806  st.w r27,0x8[sp]
ram:0003980a  st.w r28,0x4[sp]
ram:0003980e  st.w r29,0x0[sp]
ram:00039812  mov r6,r28
ram:00039814  mov r7,r26
ram:00039816  ld.hu 0x16[r26],r17
ram:0003981a  st.h r17,0x16[r28]
ram:0003981e  ld.hu 0x14[r26],r16
ram:00039822  st.h r16,0x14[r28]
ram:00039826  mov 0x0,r29
ram:00039828  br 0x000398b6
ram:0003982a  LAB_ram_0003982a: movhi 0x105,r0,r27
ram:0003982e  ld.w 0x7088[r27],r27
ram:00039832  cmp r0,r27
ram:00039834  be 0x00039872
ram:00039836  ld.w 0x0[r27],r15
ram:0003983a  movhi 0x105,r0,r1
ram:0003983e  st.w r15,0x7088[r1]
ram:00039842  mov 0x1051f48,r10
ram:00039848  ld.hu 0x5144[r10],r14
ram:0003984c  add 0x1,r14
ram:0003984e  st.h r14,0x5144[r10]
ram:00039852  movhi 0x105,r0,r13
ram:00039856  ld.hu 0x708c[r13],r13
ram:0003985a  movhi 0x105,r0,r12
ram:0003985e  ld.hu 0x708e[r12],r12
ram:00039862  cmp r13,r12
ram:00039864  cmovle r13,r12,r11
ram:00039868  movhi 0x105,r0,r1
ram:0003986c  st.h r11,0x708e[r1]
ram:00039870  br 0x00039884
ram:00039872  LAB_ram_00039872: mov 0xc5fb4,r6
ram:00039878  movea 0x68,r0,r7
ram:0003987c  movea 0xc8,r0,r8
ram:00039880  jarl 0x0002ee84,lp
ram:00039884  LAB_ram_00039884: mov r29,r17
ram:00039886  shl 0x2,r17
ram:00039888  mov r17,r10
ram:0003988a  mov r10,r16
ram:0003988c  add r28,r16
ram:0003988e  st.w r27,0x0[r16]
ram:00039892  mov r29,r14
ram:00039894  shl 0x2,r14
ram:00039896  mov r14,r15
ram:00039898  mov r15,r13
ram:0003989a  add r28,r13
ram:0003989c  ld.w 0x0[r13],r6
ram:000398a0  mov r29,r11
ram:000398a2  shl 0x2,r11
ram:000398a4  mov r11,r12
ram:000398a6  mov r12,r10
ram:000398a8  add r26,r10
ram:000398aa  ld.w 0x0[r10],r7
ram:000398ae  jarl 0x000391dc,lp
ram:000398b2  add 0x1,r29
ram:000398b4  zxh r29
ram:000398b6  LAB_ram_000398b6: mov r29,r17
ram:000398b8  ld.hu 0x14[r28],r16
ram:000398bc  cmp r16,r17
ram:000398be  bc 0x0003982a
ram:000398c0  ld.w 0x10[sp],lp
ram:000398c4  ld.w 0x0[sp],r29
ram:000398c8  ld.w 0x4[sp],r28
ram:000398cc  ld.w 0x8[sp],r27
ram:000398d0  ld.w 0xc[sp],r26
ram:000398d4  addi 0x14,sp,sp
ram:000398d8  jmp [lp]
*/
