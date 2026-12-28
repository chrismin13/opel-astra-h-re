// diag_session_end @ ram:0001dd0c  (262 bytes)

/* End of session after 5.05 s without 3E or by service 20: packets, device controls and special
   modes off, answers 60; after programming mode: reset */

void diag_session_end(void)

{
  int iVar1;
  
  DAT_ram_0108394e = 0xffff;
  if (DAT_ram_01083961 == '\0') {
    iVar1 = diag_return_FEa();
    if ((iVar1 == 0) && (iVar1 = diag_return_0b(), iVar1 != 0xff)) {
      DAT_ram_0108395d = 0;
    }
    dpid_list_clear();
    if (DAT_ram_01083966 != '\0') {
      DAT_ram_01083967 = 1;
      diag_end_device_control();
    }
    DAT_ram_01083964 = 0;
    DAT_ram_01083963 = 0;
    if (DAT_ram_0108395e != '\0') {
      DAT_ram_0108395e = '\0';
      diag_ms_stub_1();
    }
    if (DAT_ram_0108395f != '\0') {
      DAT_ram_0108395f = '\0';
      DAT_ram_0108396b = 0;
      DAT_ram_0108396c = 0;
      diag_enable_comm();
    }
    DAT_ram_0108395a = 1;
  }
  else {
    DAT_ram_01083961 = '\0';
    DAT_ram_01083962 = 0;
    if (DAT_ram_01083968 != '\0') {
      DAT_ram_01083968 = '\0';
      diag_stub_4();
    }
    DAT_ram_01083963 = 0;
    if (DAT_ram_0108395e != '\0') {
      DAT_ram_0108395e = '\0';
      diag_ms_stub_1();
    }
    watchdog_reset_wait();
  }
  return;
}


/* ---- disassembly ----
ram:0001dd0c  add -0x4,sp
ram:0001dd0e  st.w lp,0x0[sp]
ram:0001dd12  ori 0xffff,r0,r17
ram:0001dd16  movhi 0x108,r0,r1
ram:0001dd1a  st.h r17,0x394e[r1]
ram:0001dd1e  movhi 0x108,r0,r16
ram:0001dd22  ld.bu 0x3961[r16],r16
ram:0001dd26  cmp r0,r16
ram:0001dd28  bne 0x0001ddbe
ram:0001dd2a  jarl 0x0003e69e,lp
ram:0001dd2e  cmp r0,r10
ram:0001dd30  bne 0x0001dd44
ram:0001dd32  jarl 0x0003e698,lp
ram:0001dd36  addi -0xff,r10,r0
ram:0001dd3a  be 0x0001dd44
ram:0001dd3c  movhi 0x108,r0,r1
ram:0001dd40  st.b r0,0x395d[r1]
ram:0001dd44  LAB_ram_0001dd44: jarl 0x0001d8a8,lp
ram:0001dd48  movhi 0x108,r0,r15
ram:0001dd4c  ld.bu 0x3966[r15],r15
ram:0001dd50  cmp r0,r15
ram:0001dd52  be 0x0001dd62
ram:0001dd54  mov 0x1,r14
ram:0001dd56  movhi 0x108,r0,r1
ram:0001dd5a  st.b r14,0x3967[r1]
ram:0001dd5e  jarl 0x0001d93a,lp
ram:0001dd62  LAB_ram_0001dd62: movhi 0x108,r0,r1
ram:0001dd66  st.b r0,0x3964[r1]
ram:0001dd6a  movhi 0x108,r0,r1
ram:0001dd6e  st.b r0,0x3963[r1]
ram:0001dd72  movhi 0x108,r0,r13
ram:0001dd76  ld.bu 0x395e[r13],r13
ram:0001dd7a  cmp r0,r13
ram:0001dd7c  be 0x0001dd8a
ram:0001dd7e  movhi 0x108,r0,r1
ram:0001dd82  st.b r0,0x395e[r1]
ram:0001dd86  jarl 0x0001d8a6,lp
ram:0001dd8a  LAB_ram_0001dd8a: movhi 0x108,r0,r12
ram:0001dd8e  ld.bu 0x395f[r12],r12
ram:0001dd92  cmp r0,r12
ram:0001dd94  be 0x0001ddb2
ram:0001dd96  movhi 0x108,r0,r1
ram:0001dd9a  st.b r0,0x395f[r1]
ram:0001dd9e  movhi 0x108,r0,r1
ram:0001dda2  st.b r0,0x396b[r1]
ram:0001dda6  movhi 0x108,r0,r1
ram:0001ddaa  st.b r0,0x396c[r1]
ram:0001ddae  jarl 0x0003e640,lp
ram:0001ddb2  LAB_ram_0001ddb2: mov 0x1,r11
ram:0001ddb4  movhi 0x108,r0,r1
ram:0001ddb8  st.b r11,0x395a[r1]
ram:0001ddbc  br 0x0001de0a
ram:0001ddbe  LAB_ram_0001ddbe: movhi 0x108,r0,r1
ram:0001ddc2  st.b r0,0x3961[r1]
ram:0001ddc6  movhi 0x108,r0,r1
ram:0001ddca  st.b r0,0x3962[r1]
ram:0001ddce  movhi 0x108,r0,r10
ram:0001ddd2  ld.bu 0x3968[r10],r10
ram:0001ddd6  cmp r0,r10
ram:0001ddd8  be 0x0001dde6
ram:0001ddda  movhi 0x108,r0,r1
ram:0001ddde  st.b r0,0x3968[r1]
ram:0001dde2  jarl 0x0003e658,lp
ram:0001dde6  LAB_ram_0001dde6: movhi 0x108,r0,r1
ram:0001ddea  st.b r0,0x3963[r1]
ram:0001ddee  movhi 0x108,r0,r17
ram:0001ddf2  ld.bu 0x395e[r17],r17
ram:0001ddf6  cmp r0,r17
ram:0001ddf8  be 0x0001de06
ram:0001ddfa  movhi 0x108,r0,r1
ram:0001ddfe  st.b r0,0x395e[r1]
ram:0001de02  jarl 0x0001d8a6,lp
ram:0001de06  LAB_ram_0001de06: jarl 0x0003e67e,lp
ram:0001de0a  LAB_ram_0001de0a: ld.w 0x0[sp],lp
ram:0001de0e  add 0x4,sp
ram:0001de10  jmp [lp]
*/
