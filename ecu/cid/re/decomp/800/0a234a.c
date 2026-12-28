// Swc_ReleaseAll @ ram:000a234a  (254 bytes)

/* Sends released for every pressed button */

void Swc_ReleaseAll(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (((&DAT_ram_01082870)[uVar1 * 0x10] == '\0') && ((&DAT_ram_0108286c)[uVar1 * 4] == 0)) {
      (&DAT_ram_0108286c)[uVar1 * 4] = 2;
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
  DAT_ram_010c1ae1 = 0;
  DAT_ram_010c1adc = 0;
  return;
}


/* ---- disassembly ----
ram:000a234a  add -0x8,sp
ram:000a234c  st.w lp,0x4[sp]
ram:000a2350  st.w r29,0x0[sp]
ram:000a2354  mov 0x0,r29
ram:000a2356  LAB_ram_000a2356: mov r29,r16
ram:000a2358  shl 0x4,r16
ram:000a235a  mov r16,r17
ram:000a235c  mov 0x1082864,r14
ram:000a2362  mov r17,r15
ram:000a2364  add r14,r15
ram:000a2366  ld.bu 0xc[r15],r13
ram:000a236a  cmp r0,r13
ram:000a236c  bne 0x000a23f6
ram:000a236e  mov r29,r11
ram:000a2370  shl 0x4,r11
ram:000a2372  mov r11,r12
ram:000a2374  mov 0x1082864,r17
ram:000a237a  mov r12,r10
ram:000a237c  add r17,r10
ram:000a237e  ld.w 0x8[r10],r16
ram:000a2382  cmp r0,r16
ram:000a2384  bne 0x000a23f6
ram:000a2386  mov r29,r14
ram:000a2388  shl 0x4,r14
ram:000a238a  mov r14,r15
ram:000a238c  mov 0x1082864,r12
ram:000a2392  mov r15,r13
ram:000a2394  add r12,r13
ram:000a2396  mov 0x2,r11
ram:000a2398  st.w r11,0x8[r13]
ram:000a239c  mov r29,r17
ram:000a239e  shl 0x4,r17
ram:000a23a0  mov r17,r10
ram:000a23a2  mov 0x1082864,r15
ram:000a23a8  mov r10,r16
ram:000a23aa  add r15,r16
ram:000a23ac  ld.hu 0x0[r16],r14
ram:000a23b0  addi -0xff,r14,r0
ram:000a23b4  bc 0x000a23d0
ram:000a23b6  mov r29,r12
ram:000a23b8  shl 0x4,r12
ram:000a23ba  mov r12,r13
ram:000a23bc  mov 0x1082864,r10
ram:000a23c2  mov r13,r11
ram:000a23c4  add r10,r11
ram:000a23c6  ld.hu 0x0[r11],r17
ram:000a23ca  add -0x1,r17
ram:000a23cc  st.h r17,0x0[r11]
ram:000a23d0  LAB_ram_000a23d0: mov r29,r16
ram:000a23d2  mov r16,r6
ram:000a23d4  jarl 0x000a1e48,lp
ram:000a23d8  mov r29,r15
ram:000a23da  mov r15,r6
ram:000a23dc  jarl 0x000a207e,lp
ram:000a23e0  mov r29,r13
ram:000a23e2  shl 0x4,r13
ram:000a23e4  mov r13,r14
ram:000a23e6  mov 0x1082864,r11
ram:000a23ec  mov r14,r12
ram:000a23ee  add r11,r12
ram:000a23f0  st.h r0,0x0[r12]
ram:000a23f4  br 0x000a2422
ram:000a23f6  LAB_ram_000a23f6: mov r29,r17
ram:000a23f8  shl 0x4,r17
ram:000a23fa  mov r17,r10
ram:000a23fc  mov 0x1082864,r15
ram:000a2402  mov r10,r16
ram:000a2404  add r15,r16
ram:000a2406  ld.bu 0xc[r16],r14
ram:000a240a  cmp 0x2,r14
ram:000a240c  bne 0x000a2422
ram:000a240e  mov r29,r12
ram:000a2410  shl 0x4,r12
ram:000a2412  mov r12,r13
ram:000a2414  mov 0x1082864,r10
ram:000a241a  mov r13,r11
ram:000a241c  add r10,r11
ram:000a241e  st.h r0,0x0[r11]
ram:000a2422  LAB_ram_000a2422: add 0x1,r29
ram:000a2424  zxb r29
ram:000a2426  mov r29,r17
ram:000a2428  cmp 0x7,r17
ram:000a242a  bc 0x000a2356
ram:000a242c  movhi 0x10c,r0,r1
ram:000a2430  st.b r0,0x1ae1[r1]
ram:000a2434  movhi 0x10c,r0,r1
ram:000a2438  st.w r0,0x1adc[r1]
ram:000a243c  ld.w 0x4[sp],lp
ram:000a2440  ld.w 0x0[sp],r29
ram:000a2444  add 0x8,sp
ram:000a2446  jmp [lp]
*/
