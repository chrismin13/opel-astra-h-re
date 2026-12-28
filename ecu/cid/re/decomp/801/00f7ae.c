// vn_deactivate @ ram:0000f7ae  (298 bytes)

/* (channel, network) Gives a network up; it ends 8 s after the last 0x626 */

undefined1 vn_deactivate(int param_1,char param_2)

{
  uint uVar1;
  undefined1 uVar2;
  
  uVar2 = 2;
  uVar1 = (uint)(byte)(param_2 + (&DAT_ram_000bce74)[param_1]);
  can_global_irq_disable();
  if (((&DAT_ram_010838b4)[uVar1] & 8) == 0) {
    if (((&DAT_ram_000bce60)[uVar1] & 4) != 0) {
      (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 4;
      (&DAT_ram_010838b4)[uVar1] = (&DAT_ram_010838b4)[uVar1] & 0xfb;
      if (((&DAT_ram_010838b4)[uVar1] & 0x80) == 0) {
        (&DAT_ram_01083892)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000bce78 + uVar1)] =
             (&DAT_ram_01083892)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000bce78 + uVar1)] &
             ~(&DAT_ram_000bce88)[uVar1];
      }
      uVar2 = 0;
    }
  }
  else {
    (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 4;
    (&DAT_ram_010838b4)[uVar1] = (&DAT_ram_010838b4)[uVar1] & 0x77;
    uVar2 = 0;
  }
  can_global_irq_restore();
  return uVar2;
}


/* ---- disassembly ----
ram:0000f7ae  add -0x10,sp
ram:0000f7b0  st.w lp,0xc[sp]
ram:0000f7b4  st.w r27,0x8[sp]
ram:0000f7b8  st.w r28,0x4[sp]
ram:0000f7bc  st.w r29,0x0[sp]
ram:0000f7c0  mov r6,r27
ram:0000f7c2  mov r7,r29
ram:0000f7c4  zxb r29
ram:0000f7c6  mov 0x2,r28
ram:0000f7c8  mov 0xbce74,r16
ram:0000f7ce  mov r27,r17
ram:0000f7d0  add r16,r17
ram:0000f7d2  ld.bu 0x0[r17],r15
ram:0000f7d6  mov r29,r14
ram:0000f7d8  mov r14,r13
ram:0000f7da  add r15,r13
ram:0000f7dc  mov r13,r12
ram:0000f7de  zxb r12
ram:0000f7e0  mov r12,r7
ram:0000f7e2  mov r7,r29
ram:0000f7e4  jarl 0x0000a600,lp
ram:0000f7e8  mov 0x10838b4,r10
ram:0000f7ee  mov r29,r11
ram:0000f7f0  add r10,r11
ram:0000f7f2  ld.bu 0x0[r11],r16
ram:0000f7f6  andi 0x8,r16,r17
ram:0000f7fa  cmp r0,r17
ram:0000f7fc  be 0x0000f82c
ram:0000f7fe  mov r27,r14
ram:0000f800  shl 0x2,r14
ram:0000f802  mov r14,r15
ram:0000f804  mov 0x1083868,r12
ram:0000f80a  mov r15,r13
ram:0000f80c  add r12,r13
ram:0000f80e  set1 0x2,0x2[r13]
ram:0000f812  mov 0x10838b4,r10
ram:0000f818  mov r29,r11
ram:0000f81a  add r10,r11
ram:0000f81c  ld.bu 0x0[r11],r17
ram:0000f820  andi 0x77,r17,r17
ram:0000f824  st.b r17,0x0[r11]
ram:0000f828  mov 0x0,r28
ram:0000f82a  br 0x0000f8b6
ram:0000f82c  LAB_ram_0000f82c: mov 0xbce60,r15
ram:0000f832  mov r29,r16
ram:0000f834  add r15,r16
ram:0000f836  ld.bu 0x0[r16],r13
ram:0000f83a  andi 0x4,r13,r14
ram:0000f83e  cmp r0,r14
ram:0000f840  be 0x0000f8b6
ram:0000f842  mov r27,r11
ram:0000f844  shl 0x2,r11
ram:0000f846  mov r11,r12
ram:0000f848  mov 0x1083868,r17
ram:0000f84e  mov r12,r10
ram:0000f850  add r17,r10
ram:0000f852  set1 0x2,0x2[r10]
ram:0000f856  mov 0x10838b4,r15
ram:0000f85c  mov r29,r16
ram:0000f85e  add r15,r16
ram:0000f860  ld.bu 0x0[r16],r14
ram:0000f864  andi 0xfb,r14,r14
ram:0000f868  st.b r14,0x0[r16]
ram:0000f86c  mov 0x10838b4,r12
ram:0000f872  mov r29,r13
ram:0000f874  add r12,r13
ram:0000f876  ld.bu 0x0[r13],r10
ram:0000f87a  andi 0x80,r10,r11
ram:0000f87e  cmp r0,r11
ram:0000f880  bne 0x0000f8b4
ram:0000f882  mov 0xbce88,r16
ram:0000f888  mov r29,r17
ram:0000f88a  add r16,r17
ram:0000f88c  ld.bu 0x0[r17],r15
ram:0000f890  not r15,r14
ram:0000f892  mov 0xbce78,r12
ram:0000f898  mov r29,r13
ram:0000f89a  add r12,r13
ram:0000f89c  ld.bu 0x0[r13],r10
ram:0000f8a0  mov 0x1083892,r17
ram:0000f8a6  mov r10,r11
ram:0000f8a8  add r17,r11
ram:0000f8aa  ld.bu 0x0[r11],r16
ram:0000f8ae  and r14,r16
ram:0000f8b0  st.b r16,0x0[r11]
ram:0000f8b4  LAB_ram_0000f8b4: mov 0x0,r28
ram:0000f8b6  LAB_ram_0000f8b6: jarl 0x0000a5ce,lp
ram:0000f8ba  mov r28,r15
ram:0000f8bc  mov r15,r11
ram:0000f8be  sxb r11
ram:0000f8c0  mov r11,r10
ram:0000f8c2  ld.w 0xc[sp],lp
ram:0000f8c6  ld.w 0x0[sp],r29
ram:0000f8ca  ld.w 0x4[sp],r28
ram:0000f8ce  ld.w 0x8[sp],r27
ram:0000f8d2  addi 0x10,sp,sp
ram:0000f8d6  jmp [lp]
*/
