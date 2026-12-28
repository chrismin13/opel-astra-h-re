// vn_wake_controller @ ram:0000cce0  (144 bytes)

/* (channel) Wakes the LS controller and transceiver if asleep, bus-awake time 8 s */

void vn_wake_controller(int param_1)

{
  if (((&DAT_ram_01083869)[param_1 * 4] & 0x20) != 0) {
    *(undefined2 *)(&DAT_ram_01083884 + param_1 * 2) =
         *(undefined2 *)(&DAT_ram_000bbb28 + param_1 * 2);
    ls_transceiver_normal(param_1);
    can_wakeup(param_1);
    (&DAT_ram_01083868)[param_1 * 4] = (&DAT_ram_01083868)[param_1 * 4] & 0xdf;
    can_online(param_1);
    (&DAT_ram_01083869)[param_1 * 4] = (&DAT_ram_01083869)[param_1 * 4] & 0xdf;
  }
  return;
}


/* ---- disassembly ----
ram:0000cce0  add -0x8,sp
ram:0000cce2  st.w lp,0x4[sp]
ram:0000cce6  st.w r29,0x0[sp]
ram:0000ccea  mov r6,r29
ram:0000ccec  mov r29,r16
ram:0000ccee  shl 0x2,r16
ram:0000ccf0  mov r16,r17
ram:0000ccf2  mov 0x1083868,r14
ram:0000ccf8  mov r17,r15
ram:0000ccfa  add r14,r15
ram:0000ccfc  tst1 0x5,0x1[r15]
ram:0000cd00  be 0x0000cd64
ram:0000cd02  mov r29,r12
ram:0000cd04  shl 0x1,r12
ram:0000cd06  mov r12,r13
ram:0000cd08  mov 0x1083884,r10
ram:0000cd0e  mov r13,r11
ram:0000cd10  add r10,r11
ram:0000cd12  mov r29,r16
ram:0000cd14  shl 0x1,r16
ram:0000cd16  mov r16,r17
ram:0000cd18  mov 0xbbb28,r14
ram:0000cd1e  mov r17,r15
ram:0000cd20  add r14,r15
ram:0000cd22  ld.hu 0x0[r15],r13
ram:0000cd26  st.h r13,0x0[r11]
ram:0000cd2a  mov r29,r6
ram:0000cd2c  jarl 0x00023efa,lp
ram:0000cd30  mov r29,r6
ram:0000cd32  jarl 0x0000c304,lp
ram:0000cd36  mov r29,r11
ram:0000cd38  shl 0x2,r11
ram:0000cd3a  mov r11,r12
ram:0000cd3c  mov 0x1083868,r17
ram:0000cd42  mov r12,r10
ram:0000cd44  add r17,r10
ram:0000cd46  clr1 0x5,0x0[r10]
ram:0000cd4a  mov r29,r6
ram:0000cd4c  jarl 0x0000c254,lp
ram:0000cd50  mov r29,r15
ram:0000cd52  shl 0x2,r15
ram:0000cd54  mov r15,r16
ram:0000cd56  mov 0x1083868,r13
ram:0000cd5c  mov r16,r14
ram:0000cd5e  add r13,r14
ram:0000cd60  clr1 0x5,0x1[r14]
ram:0000cd64  LAB_ram_0000cd64: ld.w 0x4[sp],lp
ram:0000cd68  ld.w 0x0[sp],r29
ram:0000cd6c  add 0x8,sp
ram:0000cd6e  jmp [lp]
*/
