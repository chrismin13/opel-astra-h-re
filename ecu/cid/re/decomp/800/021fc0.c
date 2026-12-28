// theft_021f18 @ ram:00021fc0  (278 bytes)

/* Theft protection, not analysed */

void theft_021f18(void)

{
  if (((DAT_ram_01083caf != '\0') && (DAT_ram_01082be7 != '\0')) &&
     (DAT_ram_01083cb0 = DAT_ram_01083cb0 + -1, DAT_ram_01083cb0 == '\0')) {
    DAT_ram_01083ca2 = DAT_ram_01083ca2 - 1;
    if (DAT_ram_01083ca2 == 0) {
      DAT_ram_01083caf = '\0';
      DAT_ram_01082be8 = 0;
      log_begin_module(DAT_ram_01080010,4);
      log_printf("TP code input block released (tries=%d)\n",DAT_ram_01082be7);
      eeprom_write_flush(0x2f4,&DAT_ram_01082be0,0xc);
    }
    else {
      DAT_ram_01083cb0 = 'd';
      if (((DAT_ram_01083ca2 < 0x3d) && ((uint)DAT_ram_01083ca2 % 10 == 0)) ||
         ((uint)DAT_ram_01083ca2 % 0x3c == 0)) {
        log_begin_module(DAT_ram_01080010,8);
        log_printf("TP code input is blocked (tries=%d, time=%d s)\n",DAT_ram_01082be7,
                   DAT_ram_01083ca2);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00021fc0  add -0x4,sp
ram:00021fc2  st.w lp,0x0[sp]
ram:00021fc6  movhi 0x108,r0,r17
ram:00021fca  ld.bu 0x3caf[r17],r17
ram:00021fce  cmp r0,r17
ram:00021fd0  bne 0x00021fd6
ram:00021fd2  jr 0x000220ce
ram:00021fd6  LAB_ram_00021fd6: movhi 0x108,r0,r16
ram:00021fda  ld.bu 0x2be7[r16],r16
ram:00021fde  cmp r0,r16
ram:00021fe0  bnh 0x000220ce
ram:00021fe2  mov 0x1083cb0,r10
ram:00021fe8  ld.bu 0x0[r10],r15
ram:00021fec  add -0x1,r15
ram:00021fee  st.b r15,0x0[r10]
ram:00021ff2  movhi 0x108,r0,r14
ram:00021ff6  ld.bu 0x3cb0[r14],r14
ram:00021ffa  cmp r0,r14
ram:00021ffc  bne 0x000220ce
ram:00021ffe  mov 0x1083ca2,r10
ram:00022004  ld.hu 0x0[r10],r13
ram:00022008  add -0x1,r13
ram:0002200a  st.h r13,0x0[r10]
ram:0002200e  movhi 0x108,r0,r12
ram:00022012  ld.hu 0x3ca2[r12],r12
ram:00022016  cmp r0,r12
ram:00022018  bne 0x0002205e
ram:0002201a  movhi 0x108,r0,r1
ram:0002201e  st.b r0,0x3caf[r1]
ram:00022022  movhi 0x108,r0,r1
ram:00022026  st.h r0,0x2be8[r1]
ram:0002202a  movhi 0x108,r0,r6
ram:0002202e  ld.w 0x10[r6],r6
ram:00022032  mov 0x4,r7
ram:00022034  jarl 0x0002e1c2,lp
ram:00022038  movhi 0x108,r0,r11
ram:0002203c  ld.bu 0x2be7[r11],r11
ram:00022040  mov r11,r7
ram:00022042  mov 0xbc699,r6
ram:00022048  jarl 0x0002e21e,lp
ram:0002204c  mov 0x1082be0,r7
ram:00022052  movea 0x2f4,r0,r6
ram:00022056  mov 0xc,r8
ram:00022058  jarl 0x0006910a,lp
ram:0002205c  br 0x000220ce
ram:0002205e  LAB_ram_0002205e: movea 0x64,r0,r10
ram:00022062  movhi 0x108,r0,r1
ram:00022066  st.b r10,0x3cb0[r1]
ram:0002206a  movhi 0x108,r0,r17
ram:0002206e  ld.hu 0x3ca2[r17],r17
ram:00022072  addi -0x3d,r17,r0
ram:00022076  bc 0x0002208c
ram:00022078  mov 0xa,r15
ram:0002207a  movhi 0x108,r0,r13
ram:0002207e  ld.hu 0x3ca2[r13],r13
ram:00022082  mov r13,r14
ram:00022084  divh r15,r14,r16
ram:00022088  cmp r0,r16
ram:0002208a  be 0x000220a2
ram:0002208c  LAB_ram_0002208c: movea 0x3c,r0,r11
ram:00022090  movhi 0x108,r0,r17
ram:00022094  ld.hu 0x3ca2[r17],r17
ram:00022098  mov r17,r10
ram:0002209a  divh r11,r10,r12
ram:0002209e  cmp r0,r12
ram:000220a0  bne 0x000220ce
ram:000220a2  LAB_ram_000220a2: movhi 0x108,r0,r6
ram:000220a6  ld.w 0x10[r6],r6
ram:000220aa  mov 0x8,r7
ram:000220ac  jarl 0x0002e1c2,lp
ram:000220b0  movhi 0x108,r0,r16
ram:000220b4  ld.bu 0x2be7[r16],r16
ram:000220b8  mov r16,r7
ram:000220ba  movhi 0x108,r0,r15
ram:000220be  ld.hu 0x3ca2[r15],r15
ram:000220c2  mov r15,r8
ram:000220c4  mov 0xbc669,r6
ram:000220ca  jarl 0x0002e21e,lp
ram:000220ce  LAB_ram_000220ce: ld.w 0x0[sp],lp
ram:000220d2  add 0x4,sp
ram:000220d4  jmp [lp]
*/
