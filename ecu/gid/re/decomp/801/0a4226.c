// FUN_ram_000a4226 @ ram:000a4226  (240 bytes)

void FUN_ram_000a4226(char param_1,uint param_2,char param_3)

{
  int iVar1;
  char cStack_1d;
  undefined1 auStack_1c [4];
  uint uStack_18;
  char cStack_14;
  char cStack_13;
  
  cStack_1d = '\0';
  if ((param_2 != 0) && (iVar1 = FUN_ram_0006e766(param_2 & 0xff,&cStack_1d,auStack_1c), iVar1 == 0)
     ) {
    cStack_1d = '\0';
  }
  if (cStack_1d != '\0') {
    uStack_18 = param_2;
    cStack_14 = param_1;
    cStack_13 = param_3;
    if ((DAT_ram_01041e10 == '\0') || (param_1 != 'j')) {
      FUN_ram_0002ea64(DAT_ram_01041e08,8);
      log_printf("SendRelRotaryButtonIndication: KeyCode 0x%x, nbrOfClicks 0x%x sent to FU 0x%x",
                 param_1,(int)param_3,param_2);
      iVar1 = FUN_ram_0003a3a2(0x27,&uStack_18,8);
      if (iVar1 == 0) {
        FUN_ram_0002ea64(DAT_ram_01041e08,1);
        log_printf("SendRelRotaryButtonIndication: Unable to post message MSG_KH_PUSHBUTTON_IND");
      }
    }
    else {
      FUN_ram_0002ea64(DAT_ram_01041e08,8);
      log_printf("SendRelRotaryButtonIndication: KeyCode 0x%x, nbrOfClicks 0x%x, detsFu 0x%x is supressed"
                 ,0x6a,(int)param_3,param_2);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a4226  addi -0x20,sp,sp
ram:000a422a  st.w lp,0x1c[sp]
ram:000a422e  st.w r27,0x18[sp]
ram:000a4232  st.w r28,0x14[sp]
ram:000a4236  st.w r29,0x10[sp]
ram:000a423a  mov r6,r29
ram:000a423c  zxb r29
ram:000a423e  mov r7,r28
ram:000a4240  mov r8,r27
ram:000a4242  sxb r27
ram:000a4244  st.b r0,0x3[sp]
ram:000a4248  cmp r0,r28
ram:000a424a  be 0x000a4268
ram:000a424c  mov r28,r17
ram:000a424e  zxb r17
ram:000a4250  mov r17,r16
ram:000a4252  mov r16,r6
ram:000a4254  movea 0x3,sp,r7
ram:000a4258  movea 0x4,sp,r8
ram:000a425c  jarl 0x0006e766,lp
ram:000a4260  cmp r0,r10
ram:000a4262  bne 0x000a4268
ram:000a4264  st.b r0,0x3[sp]
ram:000a4268  LAB_ram_000a4268: ld.bu 0x3[sp],r15
ram:000a426c  cmp r0,r15
ram:000a426e  be 0x000a4300
ram:000a4270  st.w r28,0x8[sp]
ram:000a4274  st.b r29,0xc[sp]
ram:000a4278  st.b r27,0xd[sp]
ram:000a427c  movhi 0x104,r0,r14
ram:000a4280  ld.bu 0x1e10[r14],r14
ram:000a4284  cmp r0,r14
ram:000a4286  be 0x000a42b4
ram:000a4288  mov r29,r13
ram:000a428a  addi -0x6a,r13,r0
ram:000a428e  bne 0x000a42b4
ram:000a4290  movhi 0x104,r0,r6
ram:000a4294  ld.w 0x1e08[r6],r6
ram:000a4298  mov 0x8,r7
ram:000a429a  jarl 0x0002ea64,lp
ram:000a429e  mov r29,r12
ram:000a42a0  mov r12,r7
ram:000a42a2  mov r27,r11
ram:000a42a4  mov r11,r8
ram:000a42a6  mov r28,r9
ram:000a42a8  mov 0xdce7c,r6
ram:000a42ae  jarl 0x0002eac0,lp
ram:000a42b2  br 0x000a4300
ram:000a42b4  LAB_ram_000a42b4: movhi 0x104,r0,r6
ram:000a42b8  ld.w 0x1e08[r6],r6
ram:000a42bc  mov 0x8,r7
ram:000a42be  jarl 0x0002ea64,lp
ram:000a42c2  mov r29,r10
ram:000a42c4  mov r10,r7
ram:000a42c6  mov r27,r17
ram:000a42c8  mov r17,r8
ram:000a42ca  mov r28,r9
ram:000a42cc  mov 0xdced4,r6
ram:000a42d2  jarl 0x0002eac0,lp
ram:000a42d6  movea 0x8,sp,r7
ram:000a42da  movea 0x27,r0,r6
ram:000a42de  mov 0x8,r8
ram:000a42e0  jarl 0x0003a3a2,lp
ram:000a42e4  cmp r0,r10
ram:000a42e6  bne 0x000a4300
ram:000a42e8  movhi 0x104,r0,r6
ram:000a42ec  ld.w 0x1e08[r6],r6
ram:000a42f0  mov 0x1,r7
ram:000a42f2  jarl 0x0002ea64,lp
ram:000a42f6  mov 0xdcf24,r6
ram:000a42fc  jarl 0x0002eac0,lp
ram:000a4300  LAB_ram_000a4300: ld.w 0x1c[sp],lp
ram:000a4304  ld.w 0x10[sp],r29
ram:000a4308  ld.w 0x14[sp],r28
ram:000a430c  ld.w 0x18[sp],r27
ram:000a4310  addi 0x20,sp,sp
ram:000a4314  jmp [lp]
*/
