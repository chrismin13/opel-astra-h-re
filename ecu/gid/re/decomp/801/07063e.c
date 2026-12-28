// FUN_ram_0007063e @ ram:0007063e  (238 bytes)

void FUN_ram_0007063e(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 extraout_var;
  int iVar2;
  int iVar3;
  
  if (param_3 != 0) {
    if (param_2 == 0xe) {
      if (*(int *)(param_1 + 8) == 0) {
        iVar2 = 2;
      }
      else {
        iVar2 = 4;
      }
      if (((((*(int *)(param_1 + 0x30) == 4) || (*(int *)(param_1 + 0x30) == 5)) ||
           (*(int *)(param_1 + 0x30) == 7)) ||
          ((*(int *)(param_1 + 0x30) == 0 || (*(int *)(param_1 + 0x30) == 1)))) ||
         ((*(int *)(param_1 + 0x30) == 6 ||
          ((iVar3 = FUN_ram_00071172(param_1), iVar3 == 0 || (*(int *)(param_1 + 0x30) == 8)))))) {
        *(undefined1 *)(iVar2 + param_3) = 0;
        *(undefined1 *)(iVar2 + 1 + param_3) = 0;
      }
      else {
        uVar1 = FUN_ram_000704a0(param_1);
        *(undefined1 *)(iVar2 + param_3) = uVar1;
        FUN_ram_000704a0(param_1);
        *(undefined1 *)(iVar2 + 1 + param_3) = extraout_var;
      }
    }
    else {
      FUN_ram_0002ea78(0xf,2);
      log_printf("AS: Unknown DPID id!\n");
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007063e  addi -0x14,sp,sp
ram:00070642  st.w lp,0x10[sp]
ram:00070646  st.w r26,0xc[sp]
ram:0007064a  st.w r27,0x8[sp]
ram:0007064e  st.w r28,0x4[sp]
ram:00070652  st.w r29,0x0[sp]
ram:00070656  mov r6,r29
ram:00070658  mov r8,r28
ram:0007065a  cmp r0,r28
ram:0007065c  be 0x00070712
ram:0007065e  mov r7,r10
ram:00070660  cmp 0xe,r10
ram:00070662  bne 0x00070700
ram:00070664  ld.w 0x8[r29],r17
ram:00070668  cmp r0,r17
ram:0007066a  bne 0x00070670
ram:0007066c  mov 0x2,r10
ram:0007066e  br 0x00070672
ram:00070670  LAB_ram_00070670: mov 0x4,r10
ram:00070672  LAB_ram_00070672: mov r10,r27
ram:00070674  ld.w 0x30[r29],r16
ram:00070678  cmp 0x4,r16
ram:0007067a  be 0x000706b6
ram:0007067c  ld.w 0x30[r29],r15
ram:00070680  cmp 0x5,r15
ram:00070682  be 0x000706b6
ram:00070684  ld.w 0x30[r29],r14
ram:00070688  cmp 0x7,r14
ram:0007068a  be 0x000706b6
ram:0007068c  ld.w 0x30[r29],r13
ram:00070690  cmp r0,r13
ram:00070692  be 0x000706b6
ram:00070694  ld.w 0x30[r29],r12
ram:00070698  cmp 0x1,r12
ram:0007069a  be 0x000706b6
ram:0007069c  ld.w 0x30[r29],r11
ram:000706a0  cmp 0x6,r11
ram:000706a2  be 0x000706b6
ram:000706a4  mov r29,r6
ram:000706a6  jarl 0x00071172,lp
ram:000706aa  cmp r0,r10
ram:000706ac  be 0x000706b6
ram:000706ae  ld.w 0x30[r29],r10
ram:000706b2  cmp 0x8,r10
ram:000706b4  bne 0x000706ce
ram:000706b6  LAB_ram_000706b6: mov r27,r17
ram:000706b8  add r28,r17
ram:000706ba  st.b r0,0x0[r17]
ram:000706be  mov r27,r16
ram:000706c0  addi 0x1,r16,r15
ram:000706c4  mov r15,r14
ram:000706c6  add r28,r14
ram:000706c8  st.b r0,0x0[r14]
ram:000706cc  br 0x00070712
ram:000706ce  LAB_ram_000706ce: mov r27,r26
ram:000706d0  add r28,r26
ram:000706d2  mov r29,r6
ram:000706d4  jarl 0x000704a0,lp
ram:000706d8  andi 0xff,r10,r10
ram:000706dc  zxb r10
ram:000706de  st.b r10,0x0[r26]
ram:000706e2  mov r27,r10
ram:000706e4  addi 0x1,r10,r10
ram:000706e8  mov r10,r27
ram:000706ea  add r28,r27
ram:000706ec  mov r29,r6
ram:000706ee  jarl 0x000704a0,lp
ram:000706f2  sar 0x8,r10
ram:000706f4  andi 0xff,r10,r10
ram:000706f8  zxb r10
ram:000706fa  st.b r10,0x0[r27]
ram:000706fe  br 0x00070712
ram:00070700  LAB_ram_00070700: mov 0xf,r6
ram:00070702  mov 0x2,r7
ram:00070704  jarl 0x0002ea78,lp
ram:00070708  mov 0xd417c,r6
ram:0007070e  jarl 0x0002eac0,lp
ram:00070712  LAB_ram_00070712: ld.w 0x10[sp],lp
ram:00070716  ld.w 0x0[sp],r29
ram:0007071a  ld.w 0x4[sp],r28
ram:0007071e  ld.w 0x8[sp],r27
ram:00070722  ld.w 0xc[sp],r26
ram:00070726  addi 0x14,sp,sp
ram:0007072a  jmp [lp]
*/
