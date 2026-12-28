// FUN_ram_000769ba @ ram:000769ba  (158 bytes)

void FUN_ram_000769ba(int param_1,char param_2)

{
  int iVar1;
  undefined1 auStack_14 [3];
  undefined1 uStack_11;
  undefined1 uStack_10;
  
  FUN_ram_0002ed1a(0xf,8);
  log_printf("OAT: SetIllumination: %i",param_2);
  *(bool *)(param_1 + 0x7f) = param_2 == '\0';
  if (param_2 != '\0') {
    FUN_ram_000710d4(param_1,2);
    *(undefined1 *)(param_1 + 0x74) = 0;
    *(undefined1 *)(param_1 + 0x81) = 1;
    if (*(char *)(param_1 + 0x82) != '\0') {
      uStack_11 = *(undefined1 *)(param_1 + 0x82);
      uStack_10 = 0x46;
      iVar1 = FUN_ram_0003a638(0xdb,auStack_14,5);
      if (iVar1 == 0) {
        FUN_ram_0002ed1a(0xf,1);
        log_printf("COutsideAirTemperature::MSG_CD_DELETE_TIMER CS_PostMessage failed");
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000769ba  addi -0x14,sp,sp
ram:000769be  st.w lp,0x10[sp]
ram:000769c2  st.w r28,0xc[sp]
ram:000769c6  st.w r29,0x8[sp]
ram:000769ca  mov r6,r29
ram:000769cc  mov r7,r28
ram:000769ce  zxb r28
ram:000769d0  mov 0xf,r6
ram:000769d2  mov 0x8,r7
ram:000769d4  jarl 0x0002ed1a,lp
ram:000769d8  mov r28,r17
ram:000769da  mov r17,r7
ram:000769dc  mov 0xd42a0,r6
ram:000769e2  jarl 0x0002ed62,lp
ram:000769e6  mov r28,r16
ram:000769e8  cmp r0,r16
ram:000769ea  setfe r10
ram:000769ee  st.b r10,0x7f[r29]
ram:000769f2  mov r28,r15
ram:000769f4  cmp r0,r15
ram:000769f6  be 0x00076a46
ram:000769f8  mov r29,r6
ram:000769fa  mov 0x2,r7
ram:000769fc  jarl 0x000710d4,lp
ram:00076a00  st.b r0,0x74[r29]
ram:00076a04  mov 0x1,r14
ram:00076a06  st.b r14,0x81[r29]
ram:00076a0a  ld.bu 0x82[r29],r13
ram:00076a0e  cmp r0,r13
ram:00076a10  be 0x00076a46
ram:00076a12  ld.bu 0x82[r29],r12
ram:00076a16  st.b r12,0x3[sp]
ram:00076a1a  movea 0x46,r0,r11
ram:00076a1e  st.b r11,0x4[sp]
ram:00076a22  movea 0x0,sp,r7
ram:00076a26  movea 0xdb,r0,r6
ram:00076a2a  mov 0x5,r8
ram:00076a2c  jarl 0x0003a638,lp
ram:00076a30  cmp r0,r10
ram:00076a32  bne 0x00076a46
ram:00076a34  mov 0xf,r6
ram:00076a36  mov 0x1,r7
ram:00076a38  jarl 0x0002ed1a,lp
ram:00076a3c  mov 0xd42bc,r6
ram:00076a42  jarl 0x0002ed62,lp
ram:00076a46  LAB_ram_00076a46: ld.w 0x10[sp],lp
ram:00076a4a  ld.w 0x8[sp],r29
ram:00076a4e  ld.w 0xc[sp],r28
ram:00076a52  addi 0x14,sp,sp
ram:00076a56  jmp [lp]
*/
