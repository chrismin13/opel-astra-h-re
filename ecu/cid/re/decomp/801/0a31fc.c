// Swc_ReleaseAll @ ram:000a31fc  (254 bytes)

/* Sends released for every pressed button */

void Swc_ReleaseAll(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (((&DAT_ram_01082870)[uVar1 * 0x10] == '\0') &&
       (*(int *)(&DAT_ram_0108286c + uVar1 * 0x10) == 0)) {
      *(undefined4 *)(&DAT_ram_0108286c + uVar1 * 0x10) = 2;
      if ((ushort)(&DAT_ram_01082864)[uVar1 * 8] < 0xff) {
        (&DAT_ram_01082864)[uVar1 * 8] = (&DAT_ram_01082864)[uVar1 * 8] + -1;
      }
      Swc_BuildEvent(uVar1);
      Swc_Handle(uVar1);
      (&DAT_ram_01082864)[uVar1 * 8] = 0;
    }
    else if ((&DAT_ram_01082870)[uVar1 * 0x10] == '\x02') {
      (&DAT_ram_01082864)[uVar1 * 8] = 0;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 7);
  DAT_ram_010c2409 = 0;
  DAT_ram_010c2404 = 0;
  return;
}


/* ---- disassembly ----
ram:000a31fc  add -0x8,sp
ram:000a31fe  st.w lp,0x4[sp]
ram:000a3202  st.w r29,0x0[sp]
ram:000a3206  mov 0x0,r29
ram:000a3208  LAB_ram_000a3208: mov r29,r16
ram:000a320a  shl 0x4,r16
ram:000a320c  mov r16,r17
ram:000a320e  mov 0x1082864,r14
ram:000a3214  mov r17,r15
ram:000a3216  add r14,r15
ram:000a3218  ld.bu 0xc[r15],r13
ram:000a321c  cmp r0,r13
ram:000a321e  bne 0x000a32a8
ram:000a3220  mov r29,r11
ram:000a3222  shl 0x4,r11
ram:000a3224  mov r11,r12
ram:000a3226  mov 0x1082864,r17
ram:000a322c  mov r12,r10
ram:000a322e  add r17,r10
ram:000a3230  ld.w 0x8[r10],r16
ram:000a3234  cmp r0,r16
ram:000a3236  bne 0x000a32a8
ram:000a3238  mov r29,r14
ram:000a323a  shl 0x4,r14
ram:000a323c  mov r14,r15
ram:000a323e  mov 0x1082864,r12
ram:000a3244  mov r15,r13
ram:000a3246  add r12,r13
ram:000a3248  mov 0x2,r11
ram:000a324a  st.w r11,0x8[r13]
ram:000a324e  mov r29,r17
ram:000a3250  shl 0x4,r17
ram:000a3252  mov r17,r10
ram:000a3254  mov 0x1082864,r15
ram:000a325a  mov r10,r16
ram:000a325c  add r15,r16
ram:000a325e  ld.hu 0x0[r16],r14
ram:000a3262  addi -0xff,r14,r0
ram:000a3266  bc 0x000a3282
ram:000a3268  mov r29,r12
ram:000a326a  shl 0x4,r12
ram:000a326c  mov r12,r13
ram:000a326e  mov 0x1082864,r10
ram:000a3274  mov r13,r11
ram:000a3276  add r10,r11
ram:000a3278  ld.hu 0x0[r11],r17
ram:000a327c  add -0x1,r17
ram:000a327e  st.h r17,0x0[r11]
ram:000a3282  LAB_ram_000a3282: mov r29,r16
ram:000a3284  mov r16,r6
ram:000a3286  jarl 0x000a2cfa,lp
ram:000a328a  mov r29,r15
ram:000a328c  mov r15,r6
ram:000a328e  jarl 0x000a2f30,lp
ram:000a3292  mov r29,r13
ram:000a3294  shl 0x4,r13
ram:000a3296  mov r13,r14
ram:000a3298  mov 0x1082864,r11
ram:000a329e  mov r14,r12
ram:000a32a0  add r11,r12
ram:000a32a2  st.h r0,0x0[r12]
ram:000a32a6  br 0x000a32d4
ram:000a32a8  LAB_ram_000a32a8: mov r29,r17
ram:000a32aa  shl 0x4,r17
ram:000a32ac  mov r17,r10
ram:000a32ae  mov 0x1082864,r15
ram:000a32b4  mov r10,r16
ram:000a32b6  add r15,r16
ram:000a32b8  ld.bu 0xc[r16],r14
ram:000a32bc  cmp 0x2,r14
ram:000a32be  bne 0x000a32d4
ram:000a32c0  mov r29,r12
ram:000a32c2  shl 0x4,r12
ram:000a32c4  mov r12,r13
ram:000a32c6  mov 0x1082864,r10
ram:000a32cc  mov r13,r11
ram:000a32ce  add r10,r11
ram:000a32d0  st.h r0,0x0[r11]
ram:000a32d4  LAB_ram_000a32d4: add 0x1,r29
ram:000a32d6  zxb r29
ram:000a32d8  mov r29,r17
ram:000a32da  cmp 0x7,r17
ram:000a32dc  bc 0x000a3208
ram:000a32de  movhi 0x10c,r0,r1
ram:000a32e2  st.b r0,0x2409[r1]
ram:000a32e6  movhi 0x10c,r0,r1
ram:000a32ea  st.w r0,0x2404[r1]
ram:000a32ee  ld.w 0x4[sp],lp
ram:000a32f2  ld.w 0x0[sp],r29
ram:000a32f6  add 0x8,sp
ram:000a32f8  jmp [lp]
*/
