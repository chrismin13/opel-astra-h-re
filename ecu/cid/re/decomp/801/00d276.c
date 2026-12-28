// vn_send_wakeup @ ram:0000d276  (550 bytes)

/* (channel) Sends the high-voltage wake-up frame 0x100 (at most every 4.5 s) */

void vn_send_wakeup(int param_1)

{
  int iVar1;
  
  if (*(short *)(&DAT_ram_01083878 + param_1 * 2) == 0) {
    if ((*(int *)(&DAT_ram_01083870 + param_1 * 4) == 7) || ((&DAT_ram_0108388c)[param_1] != '\0'))
    {
      can_global_irq_disable();
      (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] & 0xbf;
      (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 0x20;
      can_global_irq_restore();
    }
    else {
      if (((((&DAT_ram_01083868)[param_1 * 4] & 0x20) != 0) &&
          (*(int *)(&DAT_ram_01083870 + param_1 * 4) != 7)) &&
         (*(int *)(&DAT_ram_01083870 + param_1 * 4) != 1)) {
        (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] & 0xdf;
        can_online(param_1);
      }
      if ((uint)*(ushort *)(&DAT_ram_01083880 + param_1 * 2) <
          (uint)*(ushort *)(&DAT_ram_000bd038 + param_1 * 2) * 2) {
        *(short *)(&DAT_ram_01083880 + param_1 * 2) =
             *(short *)(&DAT_ram_000bd038 + param_1 * 2) << 1;
      }
      can_global_irq_disable();
      *(undefined2 *)(&DAT_ram_01083878 + param_1 * 2) =
           *(undefined2 *)(&DAT_ram_000bc9e4 + param_1 * 2);
      (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 0x40;
      (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] & 0xdf;
      can_global_irq_restore();
      iVar1 = can_transmit(*(undefined2 *)((int)&PTR_DAT_ram_002400ff_ram_000bce70 + param_1 * 2));
      if (iVar1 != 1) {
        can_global_irq_disable();
        (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] & 0xbf;
        if (((&DAT_ram_0108386a)[param_1 * 4] & 0x10) == 0) {
          (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 0x20;
          *(undefined2 *)(&DAT_ram_01083878 + param_1 * 2) = 0;
        }
        can_global_irq_restore();
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0000d276  add -0x8,sp
ram:0000d278  st.w lp,0x4[sp]
ram:0000d27c  st.w r29,0x0[sp]
ram:0000d280  mov r6,r29
ram:0000d282  mov r29,r16
ram:0000d284  shl 0x1,r16
ram:0000d286  mov r16,r17
ram:0000d288  mov 0x1083878,r14
ram:0000d28e  mov r17,r15
ram:0000d290  add r14,r15
ram:0000d292  ld.hu 0x0[r15],r13
ram:0000d296  cmp r0,r13
ram:0000d298  be 0x0000d29e
ram:0000d29a  jr 0x0000d490
ram:0000d29e  LAB_ram_0000d29e: mov r29,r11
ram:0000d2a0  shl 0x2,r11
ram:0000d2a2  mov r11,r12
ram:0000d2a4  mov 0x1083870,r17
ram:0000d2aa  mov r12,r10
ram:0000d2ac  add r17,r10
ram:0000d2ae  ld.w 0x0[r10],r16
ram:0000d2b2  cmp 0x7,r16
ram:0000d2b4  be 0x0000d2c8
ram:0000d2b6  mov 0x108388c,r14
ram:0000d2bc  mov r29,r15
ram:0000d2be  add r14,r15
ram:0000d2c0  ld.bu 0x0[r15],r13
ram:0000d2c4  cmp r0,r13
ram:0000d2c6  be 0x0000d2fc
ram:0000d2c8  LAB_ram_0000d2c8: jarl 0x0000a600,lp
ram:0000d2cc  mov r29,r11
ram:0000d2ce  shl 0x2,r11
ram:0000d2d0  mov r11,r12
ram:0000d2d2  mov 0x1083868,r17
ram:0000d2d8  mov r12,r10
ram:0000d2da  add r17,r10
ram:0000d2dc  clr1 0x6,0x2[r10]
ram:0000d2e0  mov r29,r15
ram:0000d2e2  shl 0x2,r15
ram:0000d2e4  mov r15,r16
ram:0000d2e6  mov 0x1083868,r13
ram:0000d2ec  mov r16,r14
ram:0000d2ee  add r13,r14
ram:0000d2f0  set1 0x5,0x2[r14]
ram:0000d2f4  jarl 0x0000a5ce,lp
ram:0000d2f8  jr 0x0000d490
ram:0000d2fc  LAB_ram_0000d2fc: mov r29,r11
ram:0000d2fe  shl 0x2,r11
ram:0000d300  mov r11,r12
ram:0000d302  mov 0x1083868,r17
ram:0000d308  mov r12,r10
ram:0000d30a  add r17,r10
ram:0000d30c  tst1 0x5,0x0[r10]
ram:0000d310  be 0x0000d35c
ram:0000d312  mov r29,r15
ram:0000d314  shl 0x2,r15
ram:0000d316  mov r15,r16
ram:0000d318  mov 0x1083870,r13
ram:0000d31e  mov r16,r14
ram:0000d320  add r13,r14
ram:0000d322  ld.w 0x0[r14],r12
ram:0000d326  cmp 0x7,r12
ram:0000d328  be 0x0000d35c
ram:0000d32a  mov r29,r10
ram:0000d32c  shl 0x2,r10
ram:0000d32e  mov r10,r11
ram:0000d330  mov 0x1083870,r16
ram:0000d336  mov r11,r17
ram:0000d338  add r16,r17
ram:0000d33a  ld.w 0x0[r17],r15
ram:0000d33e  cmp 0x1,r15
ram:0000d340  be 0x0000d35c
ram:0000d342  mov r29,r13
ram:0000d344  shl 0x2,r13
ram:0000d346  mov r13,r14
ram:0000d348  mov 0x1083868,r11
ram:0000d34e  mov r14,r12
ram:0000d350  add r11,r12
ram:0000d352  clr1 0x5,0x0[r12]
ram:0000d356  mov r29,r6
ram:0000d358  jarl 0x0000c254,lp
ram:0000d35c  LAB_ram_0000d35c: mov r29,r17
ram:0000d35e  shl 0x1,r17
ram:0000d360  mov r17,r10
ram:0000d362  mov 0x1083880,r15
ram:0000d368  mov r10,r16
ram:0000d36a  add r15,r16
ram:0000d36c  ld.hu 0x0[r16],r14
ram:0000d370  mov r29,r12
ram:0000d372  shl 0x1,r12
ram:0000d374  mov r12,r13
ram:0000d376  mov 0xbd038,r10
ram:0000d37c  mov r13,r11
ram:0000d37e  add r10,r11
ram:0000d380  ld.hu 0x0[r11],r15
ram:0000d384  mov r15,r16
ram:0000d386  shl 0x1,r16
ram:0000d388  mov r16,r17
ram:0000d38a  cmp r17,r14
ram:0000d38c  bge 0x0000d3c0
ram:0000d38e  mov r29,r13
ram:0000d390  shl 0x1,r13
ram:0000d392  mov r13,r14
ram:0000d394  mov 0x1083880,r11
ram:0000d39a  mov r14,r12
ram:0000d39c  add r11,r12
ram:0000d39e  mov r29,r17
ram:0000d3a0  shl 0x1,r17
ram:0000d3a2  mov r17,r10
ram:0000d3a4  mov 0xbd038,r15
ram:0000d3aa  mov r10,r16
ram:0000d3ac  add r15,r16
ram:0000d3ae  ld.hu 0x0[r16],r11
ram:0000d3b2  mov r11,r13
ram:0000d3b4  shl 0x1,r13
ram:0000d3b6  mov r13,r14
ram:0000d3b8  mov r14,r10
ram:0000d3ba  zxh r10
ram:0000d3bc  st.h r10,0x0[r12]
ram:0000d3c0  LAB_ram_0000d3c0: jarl 0x0000a600,lp
ram:0000d3c4  mov r29,r16
ram:0000d3c6  shl 0x1,r16
ram:0000d3c8  mov r16,r17
ram:0000d3ca  mov 0x1083878,r14
ram:0000d3d0  mov r17,r15
ram:0000d3d2  add r14,r15
ram:0000d3d4  mov r29,r12
ram:0000d3d6  shl 0x1,r12
ram:0000d3d8  mov r12,r13
ram:0000d3da  mov 0xbc9e4,r10
ram:0000d3e0  mov r13,r11
ram:0000d3e2  add r10,r11
ram:0000d3e4  ld.hu 0x0[r11],r17
ram:0000d3e8  st.h r17,0x0[r15]
ram:0000d3ec  mov r29,r15
ram:0000d3ee  shl 0x2,r15
ram:0000d3f0  mov r15,r16
ram:0000d3f2  mov 0x1083868,r13
ram:0000d3f8  mov r16,r14
ram:0000d3fa  add r13,r14
ram:0000d3fc  set1 0x6,0x2[r14]
ram:0000d400  mov r29,r11
ram:0000d402  shl 0x2,r11
ram:0000d404  mov r11,r12
ram:0000d406  mov 0x1083868,r17
ram:0000d40c  mov r12,r10
ram:0000d40e  add r17,r10
ram:0000d410  clr1 0x5,0x2[r10]
ram:0000d414  jarl 0x0000a5ce,lp
ram:0000d418  mov r29,r15
ram:0000d41a  shl 0x1,r15
ram:0000d41c  mov r15,r16
ram:0000d41e  mov 0xbce70,r13
ram:0000d424  mov r16,r14
ram:0000d426  add r13,r14
ram:0000d428  ld.hu 0x0[r14],r12
ram:0000d42c  mov r12,r6
ram:0000d42e  jarl 0x0000b08e,lp
ram:0000d432  cmp 0x1,r10
ram:0000d434  be 0x0000d490
ram:0000d436  jarl 0x0000a600,lp
ram:0000d43a  mov r29,r10
ram:0000d43c  shl 0x2,r10
ram:0000d43e  mov r10,r11
ram:0000d440  mov 0x1083868,r16
ram:0000d446  mov r11,r17
ram:0000d448  add r16,r17
ram:0000d44a  clr1 0x6,0x2[r17]
ram:0000d44e  mov r29,r14
ram:0000d450  shl 0x2,r14
ram:0000d452  mov r14,r15
ram:0000d454  mov 0x1083868,r12
ram:0000d45a  mov r15,r13
ram:0000d45c  add r12,r13
ram:0000d45e  tst1 0x4,0x2[r13]
ram:0000d462  bne 0x0000d48c
ram:0000d464  mov r29,r10
ram:0000d466  shl 0x2,r10
ram:0000d468  mov r10,r11
ram:0000d46a  mov 0x1083868,r16
ram:0000d470  mov r11,r17
ram:0000d472  add r16,r17
ram:0000d474  set1 0x5,0x2[r17]
ram:0000d478  mov r29,r14
ram:0000d47a  shl 0x1,r14
ram:0000d47c  mov r14,r15
ram:0000d47e  mov 0x1083878,r12
ram:0000d484  mov r15,r13
ram:0000d486  add r12,r13
ram:0000d488  st.h r0,0x0[r13]
ram:0000d48c  LAB_ram_0000d48c: jarl 0x0000a5ce,lp
ram:0000d490  LAB_ram_0000d490: ld.w 0x4[sp],lp
ram:0000d494  ld.w 0x0[sp],r29
ram:0000d498  add 0x8,sp
ram:0000d49a  jmp [lp]
*/
