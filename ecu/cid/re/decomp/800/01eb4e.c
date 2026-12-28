// diag_ls_task @ ram:0001eb4e  (208 bytes)

/* Every 10 ms: diagnosis session on LS-CAN 0x246/0x646/0x546 */

void diag_ls_task(void)

{
  int iVar1;
  
  diag_ls_timers();
  if (DAT_ram_01083b2c == 0) {
    iVar1 = diag_ls_take_event(1);
    if (iVar1 != 0) {
      diag2_stub_1();
      DAT_ram_01083b34 = 800;
      DAT_ram_01083b24 = 0;
      DAT_ram_01083b28 = 0;
      DAT_ram_01083b20 = 0;
      DAT_ram_01083b2c = 1;
    }
  }
  else if (DAT_ram_01083b2c == 1) {
    diag_ls_session_timer();
    diag_ls_dispatch();
    diag_ls_uudt_task();
    dtc_ls_send_next();
    dtc_ls_count_on_change();
    diag_ls_end_device_control();
    iVar1 = diag_ls_take_event(1);
    if (iVar1 == 0) {
      if ((DAT_ram_01083b32 == -1) && (DAT_ram_01083b24 == 0)) {
        if (DAT_ram_01083b34 == 0) {
          diag2_stub_2();
          DAT_ram_01083b2c = 0;
        }
      }
      else {
        DAT_ram_01083b34 = 800;
      }
    }
    else {
      DAT_ram_01083b34 = 800;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0001eb4e  add -0x4,sp
ram:0001eb50  st.w lp,0x0[sp]
ram:0001eb54  jarl 0x000203ec,lp
ram:0001eb58  movhi 0x108,r0,r10
ram:0001eb5c  ld.w 0x3b2c[r10],r10
ram:0001eb60  cmp 0x1,r10
ram:0001eb62  bc 0x0001eb68
ram:0001eb64  be 0x0001eba6
ram:0001eb66  br 0x0001ec16
ram:0001eb68  LAB_ram_0001eb68: mov 0x1,r6
ram:0001eb6a  jarl 0x0001fa96,lp
ram:0001eb6e  cmp r0,r10
ram:0001eb70  be 0x0001ec16
ram:0001eb72  jarl 0x00040d8c,lp
ram:0001eb76  movea 0x320,r0,r17
ram:0001eb7a  movhi 0x108,r0,r1
ram:0001eb7e  st.h r17,0x3b34[r1]
ram:0001eb82  movhi 0x108,r0,r1
ram:0001eb86  st.w r0,0x3b24[r1]
ram:0001eb8a  movhi 0x108,r0,r1
ram:0001eb8e  st.w r0,0x3b28[r1]
ram:0001eb92  movhi 0x108,r0,r1
ram:0001eb96  st.w r0,0x3b20[r1]
ram:0001eb9a  mov 0x1,r16
ram:0001eb9c  movhi 0x108,r0,r1
ram:0001eba0  st.w r16,0x3b2c[r1]
ram:0001eba4  br 0x0001ec16
ram:0001eba6  LAB_ram_0001eba6: jarl 0x000202ac,lp
ram:0001ebaa  jarl 0x0001fc7e,lp
ram:0001ebae  jarl 0x0001faf4,lp
ram:0001ebb2  jarl 0x00020178,lp
ram:0001ebb6  jarl 0x0001ffb4,lp
ram:0001ebba  jarl 0x0001ff62,lp
ram:0001ebbe  mov 0x1,r6
ram:0001ebc0  jarl 0x0001fa96,lp
ram:0001ebc4  cmp r0,r10
ram:0001ebc6  be 0x0001ebd6
ram:0001ebc8  movea 0x320,r0,r15
ram:0001ebcc  movhi 0x108,r0,r1
ram:0001ebd0  st.h r15,0x3b34[r1]
ram:0001ebd4  br 0x0001ec16
ram:0001ebd6  LAB_ram_0001ebd6: movhi 0x108,r0,r14
ram:0001ebda  ld.hu 0x3b32[r14],r14
ram:0001ebde  xori 0xffff,r14,r0
ram:0001ebe2  bne 0x0001ebf0
ram:0001ebe4  movhi 0x108,r0,r13
ram:0001ebe8  ld.w 0x3b24[r13],r13
ram:0001ebec  cmp r0,r13
ram:0001ebee  be 0x0001ebfe
ram:0001ebf0  LAB_ram_0001ebf0: movea 0x320,r0,r12
ram:0001ebf4  movhi 0x108,r0,r1
ram:0001ebf8  st.h r12,0x3b34[r1]
ram:0001ebfc  br 0x0001ec16
ram:0001ebfe  LAB_ram_0001ebfe: movhi 0x108,r0,r11
ram:0001ec02  ld.hu 0x3b34[r11],r11
ram:0001ec06  cmp r0,r11
ram:0001ec08  bne 0x0001ec16
ram:0001ec0a  jarl 0x00040d8e,lp
ram:0001ec0e  movhi 0x108,r0,r1
ram:0001ec12  st.w r0,0x3b2c[r1]
ram:0001ec16  LAB_ram_0001ec16: ld.w 0x0[sp],lp
ram:0001ec1a  add 0x4,sp
ram:0001ec1c  jmp [lp]
*/
