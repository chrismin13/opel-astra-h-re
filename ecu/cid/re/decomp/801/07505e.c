// IC_SetMyState @ ram:0007505e  (176 bytes)

/* Driving from 13.001 km/h, standing below 10 km/h */

void IC_SetMyState(int param_1)

{
  uint uVar1;
  
  log_begin(0xf,0x20);
  log_printf("IC::SetMyState()+++\n");
  if (*(int *)(param_1 + 0xd0) == 0) {
    uVar1 = CInputSpeed_Get(param_1 + 200);
    if (uVar1 < 0x32c9) {
      *(undefined1 *)(param_1 + 0xf4) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0xd0) = 1;
      *(undefined1 *)(param_1 + 0xf4) = 1;
      log_begin(0xf,8);
      log_printf("IC::TIME_CONSUMPTION->DIST_CONSUMPTION\n");
    }
  }
  else if (*(int *)(param_1 + 0xd0) == 1) {
    uVar1 = CInputSpeed_Get(param_1 + 200);
    if (uVar1 < 10000) {
      *(undefined4 *)(param_1 + 0xd0) = 0;
      *(undefined1 *)(param_1 + 0xf4) = 1;
      log_begin(0xf,8);
      log_printf("IC::DIST_CONSUMPTION->TIME_CONSUMPTION\n");
    }
    else {
      *(undefined1 *)(param_1 + 0xf4) = 0;
    }
  }
  log_begin(0xf,0x20);
  log_printf("IC::SetMyState()---\n");
  return;
}


/* ---- disassembly ----
ram:0007505e  add -0x8,sp
ram:00075060  st.w lp,0x4[sp]
ram:00075064  st.w r29,0x0[sp]
ram:00075068  mov r6,r29
ram:0007506a  mov 0xf,r6
ram:0007506c  movea 0x20,r0,r7
ram:00075070  jarl 0x0002e1e8,lp
ram:00075074  mov 0xd0904,r6
ram:0007507a  jarl 0x0002e230,lp
ram:0007507e  ld.w 0xd0[r29],r10
ram:00075082  cmp 0x1,r10
ram:00075084  bc 0x0007508a
ram:00075086  be 0x000750be
ram:00075088  br 0x000750ee
ram:0007508a  LAB_ram_0007508a: movea 0xc8,r29,r6
ram:0007508e  jarl 0x0007a5da,lp
ram:00075092  addi -0x32c9,r10,r0
ram:00075096  bnc 0x000750b8
ram:00075098  mov 0x1,r17
ram:0007509a  st.w r17,0xd0[r29]
ram:0007509e  mov 0x1,r16
ram:000750a0  st.b r16,0xf4[r29]
ram:000750a4  mov 0xf,r6
ram:000750a6  mov 0x8,r7
ram:000750a8  jarl 0x0002e1e8,lp
ram:000750ac  mov 0xd08b4,r6
ram:000750b2  jarl 0x0002e230,lp
ram:000750b6  br 0x000750ee
ram:000750b8  LAB_ram_000750b8: st.b r0,0xf4[r29]
ram:000750bc  br 0x000750ee
ram:000750be  LAB_ram_000750be: movea 0xc8,r29,r6
ram:000750c2  jarl 0x0007a5da,lp
ram:000750c6  addi -0x2710,r10,r0
ram:000750ca  bc 0x000750ea
ram:000750cc  st.w r0,0xd0[r29]
ram:000750d0  mov 0x1,r15
ram:000750d2  st.b r15,0xf4[r29]
ram:000750d6  mov 0xf,r6
ram:000750d8  mov 0x8,r7
ram:000750da  jarl 0x0002e1e8,lp
ram:000750de  mov 0xd08dc,r6
ram:000750e4  jarl 0x0002e230,lp
ram:000750e8  br 0x000750ee
ram:000750ea  LAB_ram_000750ea: st.b r0,0xf4[r29]
ram:000750ee  LAB_ram_000750ee: mov 0xf,r6
ram:000750f0  movea 0x20,r0,r7
ram:000750f4  jarl 0x0002e1e8,lp
ram:000750f8  mov 0xd091c,r6
ram:000750fe  jarl 0x0002e230,lp
ram:00075102  ld.w 0x4[sp],lp
ram:00075106  ld.w 0x0[sp],r29
ram:0007510a  add 0x8,sp
ram:0007510c  jmp [lp]
*/
