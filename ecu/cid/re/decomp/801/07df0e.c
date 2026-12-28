// CBcTimer_Execute @ ram:0007df0e  (292 bytes)

/* Every second while running: mode 1 counts only above 0 km/h, mode 2 with display on, mode 3
   always (time while the GID slept is added from the clock) */

void CBcTimer_Execute(int *param_1)

{
  int iVar1;
  
  if (((uint)param_1[3] <= DAT_ram_010d48d4) && (iVar1 = CBcTimer_IsEnabled(param_1), iVar1 != 0)) {
    if (param_1[4] == 1) {
      iVar1 = CInputSpeed_Get(param_1 + 5);
      if (iVar1 != 0) {
        *param_1 = *param_1 + 1;
        CBcTimer_LimitRollover(param_1,param_1);
        log_begin(0xf,8);
        log_printf("Timer mode 1: %d",*param_1);
      }
      if ((char)param_1[7] != '\0') {
        param_1[1] = param_1[1] + 1;
        log_begin(0xf,8);
        log_printf("Timer mode 2: %d",param_1[1]);
        CBcTimer_LimitRollover(param_1,param_1 + 1);
      }
      if (((char)param_1[10] == '\0') || (param_1[9] != 1)) {
        param_1[2] = param_1[2] + 1;
      }
      else {
        iVar1 = clock_seconds_since_2000();
        param_1[2] = param_1[2] + (iVar1 - param_1[8]);
      }
      log_begin(0xf,8);
      log_printf("Timer mode 3: %d",param_1[2]);
      *(undefined1 *)(param_1 + 10) = 0;
      CBcTimer_LimitRollover(param_1,param_1 + 2);
    }
    CBcTimer_WriteSnapshotValues(param_1);
    param_1[3] = param_1[3] + 1000;
  }
  return;
}


/* ---- disassembly ----
ram:0007df0e  add -0x8,sp
ram:0007df10  st.w lp,0x4[sp]
ram:0007df14  st.w r29,0x0[sp]
ram:0007df18  mov r6,r29
ram:0007df1a  movhi 0x10d,r0,r10
ram:0007df1e  ld.w 0x48d4[r10],r10
ram:0007df22  ld.w 0xc[r29],r17
ram:0007df26  cmp r17,r10
ram:0007df28  bnc 0x0007df2e
ram:0007df2a  jr 0x0007e026
ram:0007df2e  LAB_ram_0007df2e: mov r29,r6
ram:0007df30  jarl 0x0007e2d6,lp
ram:0007df34  cmp r0,r10
ram:0007df36  be 0x0007e026
ram:0007df38  ld.w 0x10[r29],r16
ram:0007df3c  cmp 0x1,r16
ram:0007df3e  bne 0x0007e014
ram:0007df40  movea 0x14,r29,r6
ram:0007df44  jarl 0x0007a5da,lp
ram:0007df48  cmp r0,r10
ram:0007df4a  bnh 0x0007df74
ram:0007df4c  ld.w 0x0[r29],r15
ram:0007df50  add 0x1,r15
ram:0007df52  st.w r15,0x0[r29]
ram:0007df56  mov r29,r6
ram:0007df58  mov r29,r7
ram:0007df5a  jarl 0x0007e2be,lp
ram:0007df5e  mov 0xf,r6
ram:0007df60  mov 0x8,r7
ram:0007df62  jarl 0x0002e1e8,lp
ram:0007df66  ld.w 0x0[r29],r7
ram:0007df6a  mov 0xd25b4,r6
ram:0007df70  jarl 0x0002e230,lp
ram:0007df74  LAB_ram_0007df74: ld.bu 0x1c[r29],r14
ram:0007df78  cmp r0,r14
ram:0007df7a  be 0x0007dfb0
ram:0007df7c  addi 0x4,r29,r13
ram:0007df80  ld.w 0x0[r13],r12
ram:0007df84  add 0x1,r12
ram:0007df86  st.w r12,0x0[r13]
ram:0007df8a  mov 0xf,r6
ram:0007df8c  mov 0x8,r7
ram:0007df8e  jarl 0x0002e1e8,lp
ram:0007df92  addi 0x4,r29,r11
ram:0007df96  ld.w 0x0[r11],r7
ram:0007df9a  mov 0xd25c8,r6
ram:0007dfa0  jarl 0x0002e230,lp
ram:0007dfa4  mov r29,r6
ram:0007dfa6  addi 0x4,r29,r10
ram:0007dfaa  mov r10,r7
ram:0007dfac  jarl 0x0007e2be,lp
ram:0007dfb0  LAB_ram_0007dfb0: ld.bu 0x28[r29],r17
ram:0007dfb4  cmp r0,r17
ram:0007dfb6  be 0x0007dfdc
ram:0007dfb8  ld.w 0x24[r29],r16
ram:0007dfbc  cmp 0x1,r16
ram:0007dfbe  bne 0x0007dfdc
ram:0007dfc0  jarl 0x000a62de,lp
ram:0007dfc4  ld.w 0x20[r29],r14
ram:0007dfc8  mov r10,r15
ram:0007dfca  sub r14,r15
ram:0007dfcc  addi 0x8,r29,r13
ram:0007dfd0  ld.w 0x0[r13],r12
ram:0007dfd4  add r15,r12
ram:0007dfd6  st.w r12,0x0[r13]
ram:0007dfda  br 0x0007dfea
ram:0007dfdc  LAB_ram_0007dfdc: addi 0x8,r29,r11
ram:0007dfe0  ld.w 0x0[r11],r10
ram:0007dfe4  add 0x1,r10
ram:0007dfe6  st.w r10,0x0[r11]
ram:0007dfea  LAB_ram_0007dfea: mov 0xf,r6
ram:0007dfec  mov 0x8,r7
ram:0007dfee  jarl 0x0002e1e8,lp
ram:0007dff2  addi 0x8,r29,r17
ram:0007dff6  ld.w 0x0[r17],r7
ram:0007dffa  mov 0xd25dc,r6
ram:0007e000  jarl 0x0002e230,lp
ram:0007e004  st.b r0,0x28[r29]
ram:0007e008  mov r29,r6
ram:0007e00a  addi 0x8,r29,r16
ram:0007e00e  mov r16,r7
ram:0007e010  jarl 0x0007e2be,lp
ram:0007e014  LAB_ram_0007e014: mov r29,r6
ram:0007e016  jarl 0x0007e1e0,lp
ram:0007e01a  ld.w 0xc[r29],r15
ram:0007e01e  addi 0x3e8,r15,r15
ram:0007e022  st.w r15,0xc[r29]
ram:0007e026  LAB_ram_0007e026: ld.w 0x4[sp],lp
ram:0007e02a  ld.w 0x0[sp],r29
ram:0007e02e  add 0x8,sp
ram:0007e030  jmp [lp]
*/
