// FUN_ram_000125fe @ ram:000125fe  (594 bytes)

void FUN_ram_000125fe(void)

{
  if ((DAT_ram_01003115 & 4) != 0) {
    if (((&DAT_ram_000c193a)[(int)(uint)DAT_ram_010030f4 >> 4] & DAT_ram_01003124) == 0) {
      if ((int)(uint)DAT_ram_010030f4 >> 4 != 6) {
        DAT_ram_01003124 = DAT_ram_01003124 | (&DAT_ram_000c193a)[(int)(uint)DAT_ram_010030f4 >> 4];
      }
    }
    else {
      DAT_ram_01003124 = DAT_ram_01003124 & ~(&DAT_ram_000c193a)[(int)(uint)DAT_ram_010030f4 >> 4];
      DAT_ram_0100311e = DAT_ram_0100311e & ~(&DAT_ram_000c193a)[(int)(uint)DAT_ram_010030f4 >> 4];
      DAT_ram_01003122 = DAT_ram_01003122 | (&DAT_ram_000c193a)[(int)(uint)DAT_ram_010030f4 >> 4];
      DAT_ram_01003126 = DAT_ram_01003126 | (&DAT_ram_000c193a)[(int)(uint)DAT_ram_010030f4 >> 4];
      FUN_ram_0000a004(DAT_ram_01003122);
    }
  }
  if (((DAT_ram_0100311e & DAT_ram_0100312e) == DAT_ram_0100312e) &&
     ((DAT_ram_0100311d & DAT_ram_01003128) == DAT_ram_01003128)) {
    DAT_ram_01003115 = DAT_ram_01003115 | 0x80;
  }
  else {
    DAT_ram_01003115 = DAT_ram_01003115 & 0x7f;
  }
  if ((DAT_ram_01003117 & 0x40) == 0) {
    DAT_ram_0100311e = DAT_ram_0100311e | DAT_ram_000c1946;
  }
  else {
    DAT_ram_0100311e = DAT_ram_0100311e & ~DAT_ram_000c1946;
  }
  if (DAT_ram_01003120 != DAT_ram_0100311e) {
    FUN_ram_0000a046(DAT_ram_0100311e);
  }
  DAT_ram_01003120 = DAT_ram_0100311e;
  return;
}


/* ---- disassembly ----
ram:000125fe  add -0x4,sp
ram:00012600  st.w lp,0x0[sp]
ram:00012604  movhi 0x100,r0,r1
ram:00012608  tst1 0x2,0x3115[r1]
ram:0001260c  bne 0x00012612
ram:0001260e  jr 0x00012778
ram:00012612  LAB_ram_00012612: movhi 0x100,r0,r17
ram:00012616  ld.hu 0x3124[r17],r17
ram:0001261a  movhi 0x100,r0,r16
ram:0001261e  ld.bu 0x30f4[r16],r16
ram:00012622  mov r16,r15
ram:00012624  sar 0x4,r15
ram:00012626  andi 0xf,r15,r14
ram:0001262a  mov r14,r12
ram:0001262c  shl 0x1,r12
ram:0001262e  mov r12,r13
ram:00012630  mov 0xc193a,r10
ram:00012636  mov r13,r11
ram:00012638  add r10,r11
ram:0001263a  ld.hu 0x0[r11],r16
ram:0001263e  mov r16,r15
ram:00012640  and r17,r15
ram:00012642  cmp r0,r15
ram:00012644  be 0x0001272e
ram:00012646  movhi 0x100,r0,r14
ram:0001264a  ld.bu 0x30f4[r14],r14
ram:0001264e  mov r14,r13
ram:00012650  sar 0x4,r13
ram:00012652  andi 0xf,r13,r12
ram:00012656  mov r12,r10
ram:00012658  shl 0x1,r10
ram:0001265a  mov r10,r11
ram:0001265c  mov 0xc193a,r16
ram:00012662  mov r11,r17
ram:00012664  add r16,r17
ram:00012666  ld.hu 0x0[r17],r15
ram:0001266a  not r15,r14
ram:0001266c  mov 0x1003114,r10
ram:00012672  ld.hu 0x10[r10],r13
ram:00012676  and r14,r13
ram:00012678  st.h r13,0x10[r10]
ram:0001267c  movhi 0x100,r0,r12
ram:00012680  ld.bu 0x30f4[r12],r12
ram:00012684  mov r12,r11
ram:00012686  sar 0x4,r11
ram:00012688  andi 0xf,r11,r10
ram:0001268c  mov r10,r16
ram:0001268e  shl 0x1,r16
ram:00012690  mov r16,r17
ram:00012692  mov 0xc193a,r14
ram:00012698  mov r17,r15
ram:0001269a  add r14,r15
ram:0001269c  ld.hu 0x0[r15],r13
ram:000126a0  not r13,r12
ram:000126a2  mov 0x1003114,r10
ram:000126a8  ld.hu 0xa[r10],r11
ram:000126ac  and r12,r11
ram:000126ae  st.h r11,0xa[r10]
ram:000126b2  movhi 0x100,r0,r10
ram:000126b6  ld.bu 0x30f4[r10],r10
ram:000126ba  mov r10,r17
ram:000126bc  sar 0x4,r17
ram:000126be  andi 0xf,r17,r16
ram:000126c2  mov r16,r14
ram:000126c4  shl 0x1,r14
ram:000126c6  mov r14,r15
ram:000126c8  mov 0xc193a,r12
ram:000126ce  mov r15,r13
ram:000126d0  add r12,r13
ram:000126d2  ld.hu 0x0[r13],r11
ram:000126d6  mov r11,r10
ram:000126d8  mov 0x1003114,r11
ram:000126de  ld.hu 0xe[r11],r17
ram:000126e2  or r10,r17
ram:000126e4  st.h r17,0xe[r11]
ram:000126e8  movhi 0x100,r0,r16
ram:000126ec  ld.bu 0x30f4[r16],r16
ram:000126f0  mov r16,r15
ram:000126f2  sar 0x4,r15
ram:000126f4  andi 0xf,r15,r14
ram:000126f8  mov r14,r12
ram:000126fa  shl 0x1,r12
ram:000126fc  mov r12,r13
ram:000126fe  mov 0xc193a,r10
ram:00012704  mov r13,r11
ram:00012706  add r10,r11
ram:00012708  ld.hu 0x0[r11],r17
ram:0001270c  mov r17,r16
ram:0001270e  mov 0x1003114,r10
ram:00012714  ld.hu 0x12[r10],r15
ram:00012718  or r16,r15
ram:0001271a  st.h r15,0x12[r10]
ram:0001271e  movhi 0x100,r0,r14
ram:00012722  ld.hu 0x3122[r14],r14
ram:00012726  mov r14,r6
ram:00012728  jarl 0x0000a004,lp
ram:0001272c  br 0x00012778
ram:0001272e  LAB_ram_0001272e: movhi 0x100,r0,r13
ram:00012732  ld.bu 0x30f4[r13],r13
ram:00012736  mov r13,r12
ram:00012738  sar 0x4,r12
ram:0001273a  andi 0xf,r12,r11
ram:0001273e  cmp 0x6,r11
ram:00012740  be 0x00012778
ram:00012742  movhi 0x100,r0,r10
ram:00012746  ld.bu 0x30f4[r10],r10
ram:0001274a  mov r10,r17
ram:0001274c  sar 0x4,r17
ram:0001274e  andi 0xf,r17,r16
ram:00012752  mov r16,r14
ram:00012754  shl 0x1,r14
ram:00012756  mov r14,r15
ram:00012758  mov 0xc193a,r12
ram:0001275e  mov r15,r13
ram:00012760  add r12,r13
ram:00012762  ld.hu 0x0[r13],r11
ram:00012766  mov r11,r10
ram:00012768  mov 0x1003114,r11
ram:0001276e  ld.hu 0x10[r11],r17
ram:00012772  or r10,r17
ram:00012774  st.h r17,0x10[r11]
ram:00012778  LAB_ram_00012778: movhi 0x100,r0,r16
ram:0001277c  ld.hu 0x312e[r16],r16
ram:00012780  movhi 0x100,r0,r15
ram:00012784  ld.hu 0x311e[r15],r15
ram:00012788  mov r15,r14
ram:0001278a  and r16,r14
ram:0001278c  movhi 0x100,r0,r13
ram:00012790  ld.hu 0x312e[r13],r13
ram:00012794  cmp r13,r14
ram:00012796  bne 0x000127c2
ram:00012798  movhi 0x100,r0,r12
ram:0001279c  ld.bu 0x3128[r12],r12
ram:000127a0  movhi 0x100,r0,r11
ram:000127a4  ld.bu 0x311d[r11],r11
ram:000127a8  mov r11,r10
ram:000127aa  and r12,r10
ram:000127ac  movhi 0x100,r0,r17
ram:000127b0  ld.bu 0x3128[r17],r17
ram:000127b4  cmp r17,r10
ram:000127b6  bne 0x000127c2
ram:000127b8  movhi 0x100,r0,r1
ram:000127bc  set1 0x7,0x3115[r1]
ram:000127c0  br 0x000127ca
ram:000127c2  LAB_ram_000127c2: movhi 0x100,r0,r1
ram:000127c6  clr1 0x7,0x3115[r1]
ram:000127ca  LAB_ram_000127ca: movhi 0x100,r0,r1
ram:000127ce  tst1 0x6,0x3117[r1]
ram:000127d2  bne 0x000127f6
ram:000127d4  mov 0xc193a,r15
ram:000127da  addi 0xc,r15,r16
ram:000127de  ld.hu 0x0[r16],r14
ram:000127e2  mov r14,r13
ram:000127e4  mov 0x1003114,r10
ram:000127ea  ld.hu 0xa[r10],r12
ram:000127ee  or r13,r12
ram:000127f0  st.h r12,0xa[r10]
ram:000127f4  br 0x00012816
ram:000127f6  LAB_ram_000127f6: mov 0xc193a,r10
ram:000127fc  addi 0xc,r10,r11
ram:00012800  ld.hu 0x0[r11],r17
ram:00012804  not r17,r16
ram:00012806  mov 0x1003114,r10
ram:0001280c  ld.hu 0xa[r10],r15
ram:00012810  and r16,r15
ram:00012812  st.h r15,0xa[r10]
ram:00012816  LAB_ram_00012816: movhi 0x100,r0,r14
ram:0001281a  ld.hu 0x3120[r14],r14
ram:0001281e  movhi 0x100,r0,r13
ram:00012822  ld.hu 0x311e[r13],r13
ram:00012826  cmp r13,r14
ram:00012828  be 0x00012838
ram:0001282a  movhi 0x100,r0,r12
ram:0001282e  ld.hu 0x311e[r12],r12
ram:00012832  mov r12,r6
ram:00012834  jarl 0x0000a046,lp
ram:00012838  LAB_ram_00012838: movhi 0x100,r0,r11
ram:0001283c  ld.hu 0x311e[r11],r11
ram:00012840  movhi 0x100,r0,r1
ram:00012844  st.h r11,0x3120[r1]
ram:00012848  ld.w 0x0[sp],lp
ram:0001284c  add 0x4,sp
ram:0001284e  jmp [lp]
*/
