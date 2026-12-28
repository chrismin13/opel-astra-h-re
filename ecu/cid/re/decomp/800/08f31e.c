// CFuBase_OnMenuEntryOpened @ ram:0008f31e  (172 bytes)

/* One-hot entry number 1-6, draws that entry */

void CFuBase_OnMenuEntryOpened(int param_1,byte param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 8) {
    if (param_2 == 1) {
      *(undefined1 *)(param_1 + 0x68) = 1;
      goto LAB_ram_0008f3aa;
    }
    if (param_2 == 2) {
      *(undefined1 *)(param_1 + 0x68) = 2;
      goto LAB_ram_0008f3aa;
    }
    if (param_2 == 4) {
      *(undefined1 *)(param_1 + 0x68) = 3;
      goto LAB_ram_0008f3aa;
    }
  }
  else {
    if (param_2 == 8) {
      *(undefined1 *)(param_1 + 0x68) = 4;
      goto LAB_ram_0008f3aa;
    }
    if (param_2 == 0x10) {
      *(undefined1 *)(param_1 + 0x68) = 5;
      goto LAB_ram_0008f3aa;
    }
    if (param_2 == 0x20) {
      *(undefined1 *)(param_1 + 0x68) = 6;
      goto LAB_ram_0008f3aa;
    }
  }
  uVar1 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
  log_begin_module(uVar1,2);
  log_printf("Invalid corresponding item in menu, %d.",param_2);
LAB_ram_0008f3aa:
  CFuBase_ShowScreen(param_1,*(undefined4 *)(param_1 + 0x60),*(undefined1 *)(param_1 + 0x68));
  return;
}


/* ---- disassembly ----
ram:0008f31e  add -0xc,sp
ram:0008f320  st.w lp,0x8[sp]
ram:0008f324  st.w r28,0x4[sp]
ram:0008f328  st.w r29,0x0[sp]
ram:0008f32c  mov r6,r29
ram:0008f32e  mov r7,r28
ram:0008f330  zxb r28
ram:0008f332  mov r28,r10
ram:0008f334  cmp 0x8,r10
ram:0008f336  bnc 0x0008f346
ram:0008f338  cmp 0x1,r10
ram:0008f33a  be 0x0008f35c
ram:0008f33c  cmp 0x2,r10
ram:0008f33e  be 0x0008f364
ram:0008f340  cmp 0x4,r10
ram:0008f342  be 0x0008f36c
ram:0008f344  br 0x0008f38c
ram:0008f346  LAB_ram_0008f346: cmp 0x8,r10
ram:0008f348  be 0x0008f374
ram:0008f34a  movea 0x10,r0,r18
ram:0008f34e  cmp r18,r10
ram:0008f350  be 0x0008f37c
ram:0008f352  movea 0x20,r0,r18
ram:0008f356  cmp r18,r10
ram:0008f358  be 0x0008f384
ram:0008f35a  br 0x0008f38c
ram:0008f35c  LAB_ram_0008f35c: mov 0x1,r17
ram:0008f35e  st.b r17,0x68[r29]
ram:0008f362  br 0x0008f3aa
ram:0008f364  LAB_ram_0008f364: mov 0x2,r16
ram:0008f366  st.b r16,0x68[r29]
ram:0008f36a  br 0x0008f3aa
ram:0008f36c  LAB_ram_0008f36c: mov 0x3,r15
ram:0008f36e  st.b r15,0x68[r29]
ram:0008f372  br 0x0008f3aa
ram:0008f374  LAB_ram_0008f374: mov 0x4,r14
ram:0008f376  st.b r14,0x68[r29]
ram:0008f37a  br 0x0008f3aa
ram:0008f37c  LAB_ram_0008f37c: mov 0x5,r13
ram:0008f37e  st.b r13,0x68[r29]
ram:0008f382  br 0x0008f3aa
ram:0008f384  LAB_ram_0008f384: mov 0x6,r12
ram:0008f386  st.b r12,0x68[r29]
ram:0008f38a  br 0x0008f3aa
ram:0008f38c  LAB_ram_0008f38c: ld.w 0x5c[r29],r6
ram:0008f390  jarl 0x0002e12e,lp
ram:0008f394  mov r10,r6
ram:0008f396  mov 0x2,r7
ram:0008f398  jarl 0x0002e1c2,lp
ram:0008f39c  mov r28,r11
ram:0008f39e  mov r11,r7
ram:0008f3a0  mov 0xd4740,r6
ram:0008f3a6  jarl 0x0002e21e,lp
ram:0008f3aa  LAB_ram_0008f3aa: mov r29,r6
ram:0008f3ac  ld.w 0x60[r29],r7
ram:0008f3b0  ld.bu 0x68[r29],r10
ram:0008f3b4  mov r10,r8
ram:0008f3b6  jarl 0x0008e4e4,lp
ram:0008f3ba  ld.w 0x8[sp],lp
ram:0008f3be  ld.w 0x0[sp],r29
ram:0008f3c2  ld.w 0x4[sp],r28
ram:0008f3c6  add 0xc,sp
ram:0008f3c8  jmp [lp]
*/
