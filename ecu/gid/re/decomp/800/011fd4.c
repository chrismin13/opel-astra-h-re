// FUN_ram_00011fd4 @ ram:00011fd4  (208 bytes)

void FUN_ram_00011fd4(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_ram_0000a558();
  uVar3 = (uint)*(short *)(&DAT_ram_000c1538 + param_1 * 2);
  uVar2 = (int)uVar3 >> 3 & 0xff;
  bVar1 = (&DAT_ram_000c0a4e)[uVar3 & 7];
  if (((&DAT_ram_0104598e)[param_1] & 2) != 0) {
    for (; (int)uVar3 < (int)(uint)*(ushort *)(&DAT_ram_000c1538 + (param_1 + 1) * 2);
        uVar3 = (uint)(short)((short)uVar3 + 1)) {
      if ((bVar1 & (&DAT_ram_01045a0c)[uVar2]) == 0) {
        (&DAT_ram_0104595e)[uVar3] = (&DAT_ram_0104595e)[uVar3] & 0x7f;
      }
      bVar1 = bVar1 * '\x02';
      if (bVar1 == 0) {
        uVar2 = uVar2 + 1 & 0xff;
        bVar1 = 1;
      }
    }
  }
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:00011fd4  add -0x8,sp
ram:00011fd6  st.w lp,0x4[sp]
ram:00011fda  st.w r29,0x0[sp]
ram:00011fde  mov r6,r29
ram:00011fe0  jarl 0x0000a558,lp
ram:00011fe4  mov r29,r16
ram:00011fe6  shl 0x1,r16
ram:00011fe8  mov r16,r17
ram:00011fea  mov 0xc1538,r14
ram:00011ff0  mov r17,r15
ram:00011ff2  add r14,r15
ram:00011ff4  ld.h 0x0[r15],r13
ram:00011ff8  mov r13,r9
ram:00011ffa  mov r9,r12
ram:00011ffc  mov r12,r11
ram:00011ffe  sar 0x3,r11
ram:00012000  mov r11,r10
ram:00012002  zxb r10
ram:00012004  mov r10,r7
ram:00012006  mov r9,r17
ram:00012008  andi 0x7,r17,r16
ram:0001200c  mov 0xc0a4e,r14
ram:00012012  mov r16,r15
ram:00012014  add r14,r15
ram:00012016  ld.bu 0x0[r15],r8
ram:0001201a  mov 0x104598e,r12
ram:00012020  mov r29,r13
ram:00012022  add r12,r13
ram:00012024  ld.bu 0x0[r13],r10
ram:00012028  andi 0x2,r10,r11
ram:0001202c  cmp r0,r11
ram:0001202e  be 0x00012094
ram:00012030  br 0x00012076
ram:00012032  LAB_ram_00012032: mov 0x1045a0c,r16
ram:00012038  mov r7,r17
ram:0001203a  add r16,r17
ram:0001203c  ld.bu 0x0[r17],r15
ram:00012040  mov r8,r14
ram:00012042  mov r14,r13
ram:00012044  and r15,r13
ram:00012046  cmp r0,r13
ram:00012048  bne 0x00012062
ram:0001204a  mov 0x104595e,r11
ram:00012050  mov r9,r10
ram:00012052  add r11,r10
ram:00012054  mov r10,r12
ram:00012056  ld.bu 0x0[r12],r17
ram:0001205a  andi 0x7f,r17,r17
ram:0001205e  st.b r17,0x0[r12]
ram:00012062  LAB_ram_00012062: shl 0x1,r8
ram:00012064  zxb r8
ram:00012066  mov r8,r16
ram:00012068  cmp r0,r16
ram:0001206a  bne 0x00012072
ram:0001206c  add 0x1,r7
ram:0001206e  zxb r7
ram:00012070  mov 0x1,r8
ram:00012072  LAB_ram_00012072: add 0x1,r9
ram:00012074  sxh r9
ram:00012076  LAB_ram_00012076: mov r9,r15
ram:00012078  addi 0x1,r29,r14
ram:0001207c  mov r14,r12
ram:0001207e  shl 0x1,r12
ram:00012080  mov r12,r13
ram:00012082  mov 0xc1538,r10
ram:00012088  mov r13,r11
ram:0001208a  add r10,r11
ram:0001208c  ld.hu 0x0[r11],r17
ram:00012090  cmp r17,r15
ram:00012092  blt 0x00012032
ram:00012094  LAB_ram_00012094: jarl 0x0000a526,lp
ram:00012098  ld.w 0x4[sp],lp
ram:0001209c  ld.w 0x0[sp],r29
ram:000120a0  add 0x8,sp
ram:000120a2  jmp [lp]
*/
