// CFuBase_OnMenuEntryOpened @ ram:0008fdcc  (172 bytes)

/* One-hot entry number 1-6, draws that entry */

void CFuBase_OnMenuEntryOpened(int param_1,byte param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 8) {
    if (param_2 == 1) {
      *(undefined1 *)(param_1 + 0x68) = 1;
      goto LAB_ram_0008fe58;
    }
    if (param_2 == 2) {
      *(undefined1 *)(param_1 + 0x68) = 2;
      goto LAB_ram_0008fe58;
    }
    if (param_2 == 4) {
      *(undefined1 *)(param_1 + 0x68) = 3;
      goto LAB_ram_0008fe58;
    }
  }
  else {
    if (param_2 == 8) {
      *(undefined1 *)(param_1 + 0x68) = 4;
      goto LAB_ram_0008fe58;
    }
    if (param_2 == 0x10) {
      *(undefined1 *)(param_1 + 0x68) = 5;
      goto LAB_ram_0008fe58;
    }
    if (param_2 == 0x20) {
      *(undefined1 *)(param_1 + 0x68) = 6;
      goto LAB_ram_0008fe58;
    }
  }
  uVar1 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
  log_begin_module(uVar1,2);
  log_printf("Invalid corresponding item in menu, %d.",param_2);
LAB_ram_0008fe58:
  CFuBase_ShowScreen(param_1,*(undefined4 *)(param_1 + 0x60),*(undefined1 *)(param_1 + 0x68));
  return;
}


/* ---- disassembly ----
ram:0008fdcc  add -0xc,sp
ram:0008fdce  st.w lp,0x8[sp]
ram:0008fdd2  st.w r28,0x4[sp]
ram:0008fdd6  st.w r29,0x0[sp]
ram:0008fdda  mov r6,r29
ram:0008fddc  mov r7,r28
ram:0008fdde  zxb r28
ram:0008fde0  mov r28,r10
ram:0008fde2  cmp 0x8,r10
ram:0008fde4  bnc 0x0008fdf4
ram:0008fde6  cmp 0x1,r10
ram:0008fde8  be 0x0008fe0a
ram:0008fdea  cmp 0x2,r10
ram:0008fdec  be 0x0008fe12
ram:0008fdee  cmp 0x4,r10
ram:0008fdf0  be 0x0008fe1a
ram:0008fdf2  br 0x0008fe3a
ram:0008fdf4  LAB_ram_0008fdf4: cmp 0x8,r10
ram:0008fdf6  be 0x0008fe22
ram:0008fdf8  movea 0x10,r0,r18
ram:0008fdfc  cmp r18,r10
ram:0008fdfe  be 0x0008fe2a
ram:0008fe00  movea 0x20,r0,r18
ram:0008fe04  cmp r18,r10
ram:0008fe06  be 0x0008fe32
ram:0008fe08  br 0x0008fe3a
ram:0008fe0a  LAB_ram_0008fe0a: mov 0x1,r17
ram:0008fe0c  st.b r17,0x68[r29]
ram:0008fe10  br 0x0008fe58
ram:0008fe12  LAB_ram_0008fe12: mov 0x2,r16
ram:0008fe14  st.b r16,0x68[r29]
ram:0008fe18  br 0x0008fe58
ram:0008fe1a  LAB_ram_0008fe1a: mov 0x3,r15
ram:0008fe1c  st.b r15,0x68[r29]
ram:0008fe20  br 0x0008fe58
ram:0008fe22  LAB_ram_0008fe22: mov 0x4,r14
ram:0008fe24  st.b r14,0x68[r29]
ram:0008fe28  br 0x0008fe58
ram:0008fe2a  LAB_ram_0008fe2a: mov 0x5,r13
ram:0008fe2c  st.b r13,0x68[r29]
ram:0008fe30  br 0x0008fe58
ram:0008fe32  LAB_ram_0008fe32: mov 0x6,r12
ram:0008fe34  st.b r12,0x68[r29]
ram:0008fe38  br 0x0008fe58
ram:0008fe3a  LAB_ram_0008fe3a: ld.w 0x5c[r29],r6
ram:0008fe3e  jarl 0x0002e140,lp
ram:0008fe42  mov r10,r6
ram:0008fe44  mov 0x2,r7
ram:0008fe46  jarl 0x0002e1d4,lp
ram:0008fe4a  mov r28,r11
ram:0008fe4c  mov r11,r7
ram:0008fe4e  mov 0xd58d0,r6
ram:0008fe54  jarl 0x0002e230,lp
ram:0008fe58  LAB_ram_0008fe58: mov r29,r6
ram:0008fe5a  ld.w 0x60[r29],r7
ram:0008fe5e  ld.bu 0x68[r29],r10
ram:0008fe62  mov r10,r8
ram:0008fe64  jarl 0x0008ef92,lp
ram:0008fe68  ld.w 0x8[sp],lp
ram:0008fe6c  ld.w 0x0[sp],r29
ram:0008fe70  ld.w 0x4[sp],r28
ram:0008fe74  add 0xc,sp
ram:0008fe76  jmp [lp]
*/
