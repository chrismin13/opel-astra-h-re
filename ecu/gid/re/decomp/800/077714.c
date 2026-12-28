// FUN_ram_00077714 @ ram:00077714  (384 bytes)

void FUN_ram_00077714(int param_1)

{
  int iVar1;
  undefined2 uStack_a;
  
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("OAT::WriteSnapshotValues()+++\n");
  iVar1 = FUN_ram_000a828c(DAT_ram_000d49b8,param_1 + 0x70,2);
  if (iVar1 == 0) {
    FUN_ram_00071126(param_1,1,"RTC write m_oatDisplayedOutsideTemp failed");
  }
  iVar1 = FUN_ram_000a828c(DAT_ram_000d49b9,param_1 + 0x74,1);
  if (iVar1 == 0) {
    FUN_ram_00071126(param_1,1,"RTC write m_oatNumPassiveCalc failed");
  }
  iVar1 = FUN_ram_000a828c(DAT_ram_000d49ba,param_1 + 0x75,1);
  if (iVar1 == 0) {
    FUN_ram_00071126(param_1,1,"RTC write m_oatEngineTempState failed");
  }
  iVar1 = FUN_ram_000a828c(DAT_ram_000d49bb,param_1 + 0x76,1);
  if (iVar1 == 0) {
    FUN_ram_00071126(param_1,1,"RTC write m_oatInvalidFlag failed");
  }
  iVar1 = FUN_ram_000a828c(DAT_ram_000d49bc,param_1 + 0x82,1);
  if (iVar1 == 0) {
    FUN_ram_00071126(param_1,1,"RTC write m_alarmId failed");
  }
  uStack_a = FUN_ram_00077e4a(param_1);
  iVar1 = FUN_ram_000a828c(DAT_ram_000d49bd,&uStack_a,2);
  if (iVar1 == 0) {
    FUN_ram_00071126(param_1,1,"RTC write checksum failed");
  }
  FUN_ram_0002ed1a(0xf,8);
  log_printf("OAT: %i, state: %i, flag: %x, tcidx: %i, chkSum: %x\n",
             (int)((int)*(short *)(param_1 + 0x70) +
                  ((uint)((int)*(short *)(param_1 + 0x70) >> 0x1f) >> 0x1d)) >> 3,
             *(undefined4 *)(param_1 + 0x30),*(undefined1 *)(param_1 + 0x76),
             *(undefined4 *)(param_1 + 0x6c),uStack_a);
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("OAT::WriteSnapshotValues()---\n");
  return;
}


/* ---- disassembly ----
ram:00077714  addi -0x14,sp,sp
ram:00077718  st.w lp,0x10[sp]
ram:0007771c  st.w r29,0xc[sp]
ram:00077720  mov r6,r29
ram:00077722  mov 0xf,r6
ram:00077724  movea 0x20,r0,r7
ram:00077728  jarl 0x0002ed1a,lp
ram:0007772c  mov 0xd467c,r6
ram:00077732  jarl 0x0002ed62,lp
ram:00077736  movhi 0xd,r0,r17
ram:0007773a  ld.bu 0x49b8[r17],r17
ram:0007773e  mov r17,r16
ram:00077740  mov r16,r6
ram:00077742  movea 0x70,r29,r7
ram:00077746  mov 0x2,r8
ram:00077748  jarl 0x000a828c,lp
ram:0007774c  cmp r0,r10
ram:0007774e  bne 0x0007775e
ram:00077750  mov r29,r6
ram:00077752  mov 0x1,r7
ram:00077754  mov 0xd469c,r8
ram:0007775a  jarl 0x00071126,lp
ram:0007775e  LAB_ram_0007775e: movhi 0xd,r0,r15
ram:00077762  ld.bu 0x49b9[r15],r15
ram:00077766  mov r15,r14
ram:00077768  mov r14,r6
ram:0007776a  movea 0x74,r29,r7
ram:0007776e  mov 0x1,r8
ram:00077770  jarl 0x000a828c,lp
ram:00077774  cmp r0,r10
ram:00077776  bne 0x00077786
ram:00077778  mov r29,r6
ram:0007777a  mov 0x1,r7
ram:0007777c  mov 0xd46c8,r8
ram:00077782  jarl 0x00071126,lp
ram:00077786  LAB_ram_00077786: movhi 0xd,r0,r13
ram:0007778a  ld.bu 0x49ba[r13],r13
ram:0007778e  mov r13,r12
ram:00077790  mov r12,r6
ram:00077792  movea 0x75,r29,r7
ram:00077796  mov 0x1,r8
ram:00077798  jarl 0x000a828c,lp
ram:0007779c  cmp r0,r10
ram:0007779e  bne 0x000777ae
ram:000777a0  mov r29,r6
ram:000777a2  mov 0x1,r7
ram:000777a4  mov 0xd4614,r8
ram:000777aa  jarl 0x00071126,lp
ram:000777ae  LAB_ram_000777ae: movhi 0xd,r0,r11
ram:000777b2  ld.bu 0x49bb[r11],r11
ram:000777b6  mov r11,r10
ram:000777b8  mov r10,r6
ram:000777ba  movea 0x76,r29,r7
ram:000777be  mov 0x1,r8
ram:000777c0  jarl 0x000a828c,lp
ram:000777c4  cmp r0,r10
ram:000777c6  bne 0x000777d6
ram:000777c8  mov r29,r6
ram:000777ca  mov 0x1,r7
ram:000777cc  mov 0xd463c,r8
ram:000777d2  jarl 0x00071126,lp
ram:000777d6  LAB_ram_000777d6: movhi 0xd,r0,r17
ram:000777da  ld.bu 0x49bc[r17],r17
ram:000777de  mov r17,r16
ram:000777e0  mov r16,r6
ram:000777e2  movea 0x82,r29,r7
ram:000777e6  mov 0x1,r8
ram:000777e8  jarl 0x000a828c,lp
ram:000777ec  cmp r0,r10
ram:000777ee  bne 0x000777fe
ram:000777f0  mov r29,r6
ram:000777f2  mov 0x1,r7
ram:000777f4  mov 0xd46f0,r8
ram:000777fa  jarl 0x00071126,lp
ram:000777fe  LAB_ram_000777fe: mov r29,r6
ram:00077800  jarl 0x00077e4a,lp
ram:00077804  st.h r10,0xa[sp]
ram:00077808  movhi 0xd,r0,r15
ram:0007780c  ld.bu 0x49bd[r15],r15
ram:00077810  mov r15,r14
ram:00077812  mov r14,r6
ram:00077814  movea 0xa,sp,r7
ram:00077818  mov 0x2,r8
ram:0007781a  jarl 0x000a828c,lp
ram:0007781e  cmp r0,r10
ram:00077820  bne 0x00077830
ram:00077822  mov r29,r6
ram:00077824  mov 0x1,r7
ram:00077826  mov 0xd4660,r8
ram:0007782c  jarl 0x00071126,lp
ram:00077830  LAB_ram_00077830: mov 0xf,r6
ram:00077832  mov 0x8,r7
ram:00077834  jarl 0x0002ed1a,lp
ram:00077838  ld.h 0x70[r29],r10
ram:0007783c  mov r10,r13
ram:0007783e  sar 0x1f,r13
ram:00077840  mov r13,r12
ram:00077842  shr 0x1d,r12
ram:00077844  mov r10,r11
ram:00077846  add r12,r11
ram:00077848  mov r11,r10
ram:0007784a  sar 0x3,r10
ram:0007784c  mov r10,r7
ram:0007784e  ld.w 0x30[r29],r8
ram:00077852  ld.bu 0x76[r29],r17
ram:00077856  mov r17,r9
ram:00077858  ld.w 0x6c[r29],r16
ram:0007785c  st.w r16,0x0[sp]
ram:00077860  ld.hu 0xa[sp],r15
ram:00077864  st.w r15,0x4[sp]
ram:00077868  mov 0xd470c,r6
ram:0007786e  jarl 0x0002ed62,lp
ram:00077872  mov 0xf,r6
ram:00077874  movea 0x20,r0,r7
ram:00077878  jarl 0x0002ed1a,lp
ram:0007787c  mov 0xd4744,r6
ram:00077882  jarl 0x0002ed62,lp
ram:00077886  ld.w 0x10[sp],lp
ram:0007788a  ld.w 0xc[sp],r29
ram:0007788e  addi 0x14,sp,sp
ram:00077892  jmp [lp]
*/
