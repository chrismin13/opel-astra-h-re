// FUN_ram_00076e74 @ ram:00076e74  (112 bytes)

void FUN_ram_00076e74(int param_1)

{
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("OAT::RestartCalculation()+++\n");
  *(undefined1 *)(param_1 + 0x7c) = 1;
  *(undefined4 *)(param_1 + 0x34) = DAT_ram_01044de0;
  (**(code **)(*(int *)(param_1 + 100) + 0x7c))
            (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("OAT::RestartCalculation()---\n");
  return;
}


/* ---- disassembly ----
ram:00076e74  add -0x8,sp
ram:00076e76  st.w lp,0x4[sp]
ram:00076e7a  st.w r29,0x0[sp]
ram:00076e7e  mov r6,r29
ram:00076e80  mov 0xf,r6
ram:00076e82  movea 0x20,r0,r7
ram:00076e86  jarl 0x0002ed1a,lp
ram:00076e8a  mov 0xd4374,r6
ram:00076e90  jarl 0x0002ed62,lp
ram:00076e94  mov 0x1,r17
ram:00076e96  st.b r17,0x7c[r29]
ram:00076e9a  movhi 0x104,r0,r16
ram:00076e9e  ld.w 0x4de0[r16],r16
ram:00076ea2  st.w r16,0x34[r29]
ram:00076ea6  ld.w 0x64[r29],r10
ram:00076eaa  addi 0x78,r10,r10
ram:00076eae  ld.h 0x0[r10],r14
ram:00076eb2  mov r14,r15
ram:00076eb4  add r29,r15
ram:00076eb6  mov r15,r6
ram:00076eb8  ld.w 0x4[r10],r13
ram:00076ebc  mov 0x76ec4,lp
ram:00076ec2  jmp [r13]
ram:00076ec4  mov 0xf,r6
ram:00076ec6  movea 0x20,r0,r7
ram:00076eca  jarl 0x0002ed1a,lp
ram:00076ece  mov 0xd4394,r6
ram:00076ed4  jarl 0x0002ed62,lp
ram:00076ed8  ld.w 0x4[sp],lp
ram:00076edc  ld.w 0x0[sp],r29
ram:00076ee0  add 0x8,sp
ram:00076ee2  jmp [lp]
*/
