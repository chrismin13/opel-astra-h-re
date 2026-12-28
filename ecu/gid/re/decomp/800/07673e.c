// FUN_ram_0007673e @ ram:0007673e  (322 bytes)

void FUN_ram_0007673e(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_ram_000a75a4();
  uVar2 = FUN_ram_00077e4a(param_1);
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  *(undefined1 *)(param_1 + 0x7e) = 0;
  (**(code **)(*(int *)(param_1 + 100) + 0x94))
            (*(short *)(*(int *)(param_1 + 100) + 0x90) + param_1,2);
  if (((iVar1 == 0) && (*(ushort *)(param_1 + 0x84) == uVar2)) &&
     (iVar3 = FUN_ram_00077cda(param_1,*(undefined1 *)(param_1 + 0x74)), iVar3 != 0)) {
    FUN_ram_0002ef40("OAT: warm startup isCold:%i nPassiveCalc:%i iflag:%i oat8:%i chksum:%x\n",0,
                     *(undefined1 *)(param_1 + 0x74),*(undefined1 *)(param_1 + 0x76),
                     (int)*(short *)(param_1 + 0x70),*(undefined2 *)(param_1 + 0x84));
    if (*(char *)(param_1 + 0x76) == -1) {
      FUN_ram_00077e1a(param_1,&DAT_ram_000d414c);
    }
    else {
      uVar4 = FUN_ram_000be9d4((int)*(short *)(param_1 + 0x70) << 6);
      *(undefined4 *)(param_1 + 0x78) = uVar4;
      FUN_ram_000773ec(param_1,(int)*(short *)(param_1 + 0x70));
    }
    FUN_ram_000710d4(param_1,1);
  }
  else {
    *(undefined1 *)(param_1 + 0x7c) = 1;
    *(undefined1 *)(param_1 + 0x76) = 0;
    *(undefined2 *)(param_1 + 0x70) = 200;
    *(undefined2 *)(param_1 + 0x72) = 0x31;
    *(undefined1 *)(param_1 + 0x75) = 0;
    *(undefined1 *)(param_1 + 0x82) = 0;
    FUN_ram_00077e1a(param_1,&DAT_ram_000d4150);
    FUN_ram_0002ef40("OAT: cold or off sensing isCold:%i nPassiveCalc:%i chkSumR:%x chkSumC:%x\n",
                     iVar1,*(undefined1 *)(param_1 + 0x74),*(undefined2 *)(param_1 + 0x84),uVar2);
  }
  return;
}


/* ---- disassembly ----
ram:0007673e  addi -0x18,sp,sp
ram:00076742  st.w lp,0x14[sp]
ram:00076746  st.w r27,0x10[sp]
ram:0007674a  st.w r28,0xc[sp]
ram:0007674e  st.w r29,0x8[sp]
ram:00076752  mov r6,r29
ram:00076754  jarl 0x000a75a4,lp
ram:00076758  mov r10,r28
ram:0007675a  mov r29,r6
ram:0007675c  jarl 0x00077e4a,lp
ram:00076760  mov r10,r27
ram:00076762  st.b r0,0x7c[r29]
ram:00076766  mov 0x0,r17
ram:00076768  st.w r17,0x78[r29]
ram:0007676c  st.b r0,0x7d[r29]
ram:00076770  st.b r0,0x7e[r29]
ram:00076774  ld.w 0x64[r29],r10
ram:00076778  addi 0x90,r10,r10
ram:0007677c  ld.h 0x0[r10],r15
ram:00076780  mov r15,r16
ram:00076782  add r29,r16
ram:00076784  mov r16,r6
ram:00076786  mov 0x2,r7
ram:00076788  ld.w 0x4[r10],r14
ram:0007678c  mov 0x76794,lp
ram:00076792  jmp [r14]
ram:00076794  mov r28,r13
ram:00076796  cmp r0,r13
ram:00076798  bne 0x000767b4
ram:0007679a  ld.hu 0x84[r29],r12
ram:0007679e  mov r27,r11
ram:000767a0  cmp r11,r12
ram:000767a2  bne 0x000767b4
ram:000767a4  mov r29,r6
ram:000767a6  ld.bu 0x74[r29],r10
ram:000767aa  mov r10,r7
ram:000767ac  jarl 0x00077cda,lp
ram:000767b0  cmp r0,r10
ram:000767b2  bne 0x00076804
ram:000767b4  LAB_ram_000767b4: mov 0x1,r17
ram:000767b6  st.b r17,0x7c[r29]
ram:000767ba  st.b r0,0x76[r29]
ram:000767be  movea 0xc8,r0,r16
ram:000767c2  st.h r16,0x70[r29]
ram:000767c6  movea 0x31,r0,r15
ram:000767ca  st.h r15,0x72[r29]
ram:000767ce  st.b r0,0x75[r29]
ram:000767d2  st.b r0,0x82[r29]
ram:000767d6  mov r29,r6
ram:000767d8  mov 0xd4150,r7
ram:000767de  jarl 0x00077e1a,lp
ram:000767e2  mov r28,r14
ram:000767e4  mov r14,r7
ram:000767e6  ld.bu 0x74[r29],r13
ram:000767ea  mov r13,r8
ram:000767ec  ld.hu 0x84[r29],r12
ram:000767f0  mov r12,r9
ram:000767f2  mov r27,r11
ram:000767f4  st.w r11,0x0[sp]
ram:000767f8  mov 0xd4158,r6
ram:000767fe  jarl 0x0002ef40,lp
ram:00076802  br 0x0007686a
ram:00076804  LAB_ram_00076804: mov r28,r10
ram:00076806  mov r10,r7
ram:00076808  ld.bu 0x74[r29],r17
ram:0007680c  mov r17,r8
ram:0007680e  ld.bu 0x76[r29],r16
ram:00076812  mov r16,r9
ram:00076814  ld.h 0x70[r29],r15
ram:00076818  st.w r15,0x0[sp]
ram:0007681c  ld.hu 0x84[r29],r14
ram:00076820  st.w r14,0x4[sp]
ram:00076824  mov 0xd41a4,r6
ram:0007682a  jarl 0x0002ef40,lp
ram:0007682e  ld.bu 0x76[r29],r13
ram:00076832  addi -0xff,r13,r0
ram:00076836  bne 0x00076846
ram:00076838  mov r29,r6
ram:0007683a  mov 0xd414c,r7
ram:00076840  jarl 0x00077e1a,lp
ram:00076844  br 0x00076862
ram:00076846  LAB_ram_00076846: ld.h 0x70[r29],r11
ram:0007684a  shl 0x6,r11
ram:0007684c  mov r11,r6
ram:0007684e  jarl 0x000be9d4,lp
ram:00076852  st.w r10,0x78[r29]
ram:00076856  mov r29,r6
ram:00076858  ld.h 0x70[r29],r12
ram:0007685c  mov r12,r7
ram:0007685e  jarl 0x000773ec,lp
ram:00076862  LAB_ram_00076862: mov r29,r6
ram:00076864  mov 0x1,r7
ram:00076866  jarl 0x000710d4,lp
ram:0007686a  LAB_ram_0007686a: ld.w 0x14[sp],lp
ram:0007686e  ld.w 0x8[sp],r29
ram:00076872  ld.w 0xc[sp],r28
ram:00076876  ld.w 0x10[sp],r27
ram:0007687a  addi 0x18,sp,sp
ram:0007687e  jmp [lp]
*/
