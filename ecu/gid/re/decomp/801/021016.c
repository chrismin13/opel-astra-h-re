// FUN_ram_00021016 @ ram:00021016  (284 bytes)

void FUN_ram_00021016(short param_1,int param_2)

{
  bool bVar1;
  
  if (DAT_ram_010034ac == 10) {
    FUN_ram_00021af0(6);
  }
  else if (DAT_ram_010034ac == 0xd) {
    if (DAT_ram_010034a8 == 2) {
      bVar1 = false;
      if ((DAT_ram_010027f8 == 0) && (DAT_ram_010027fc == 0)) {
        bVar1 = true;
      }
      if (!bVar1) {
        if (((param_2 == DAT_ram_010027f8) && (param_1 == DAT_ram_010027fc)) &&
           (DAT_ram_010034c7 == '\0')) {
          FUN_ram_000221b6();
          DAT_ram_010034bc = 0xdc;
          DAT_ram_010034ac = 4;
        }
        else {
          FUN_ram_00021af0(6);
          if (DAT_ram_010034c7 == '\0') {
            FUN_ram_0002202e();
          }
          DAT_ram_010034ac = 0xd;
          DAT_ram_010034b0 = 2;
          DAT_ram_010034a8 = 2;
        }
      }
    }
    else if (((DAT_ram_010034a8 == 0xc) && (FUN_ram_00021af0(6), DAT_ram_010034c7 == '\0')) &&
            ((param_2 != DAT_ram_010027f8 || (param_1 != DAT_ram_010027fc)))) {
      FUN_ram_0002202e();
    }
  }
  return;
}


/* ---- disassembly ----
ram:00021016  add -0xc,sp
ram:00021018  st.w lp,0x8[sp]
ram:0002101c  st.w r28,0x4[sp]
ram:00021020  st.w r29,0x0[sp]
ram:00021024  mov r6,r29
ram:00021026  zxh r29
ram:00021028  mov r7,r28
ram:0002102a  movhi 0x100,r0,r10
ram:0002102e  ld.w 0x34ac[r10],r10
ram:00021032  cmp 0xa,r10
ram:00021034  be 0x0002103c
ram:00021036  cmp 0xd,r10
ram:00021038  be 0x00021044
ram:0002103a  br 0x00021122
ram:0002103c  LAB_ram_0002103c: mov 0x6,r6
ram:0002103e  jarl 0x00021af0,lp
ram:00021042  br 0x00021122
ram:00021044  LAB_ram_00021044: movhi 0x100,r0,r10
ram:00021048  ld.w 0x34a8[r10],r10
ram:0002104c  cmp 0x2,r10
ram:0002104e  be 0x00021086
ram:00021050  cmp 0xc,r10
ram:00021052  bne 0x00021122
ram:00021054  mov 0x6,r6
ram:00021056  jarl 0x00021af0,lp
ram:0002105a  movhi 0x100,r0,r17
ram:0002105e  ld.bu 0x34c7[r17],r17
ram:00021062  cmp r0,r17
ram:00021064  bne 0x00021122
ram:00021066  movhi 0x100,r0,r16
ram:0002106a  ld.w 0x27f8[r16],r16
ram:0002106e  cmp r16,r28
ram:00021070  bne 0x00021080
ram:00021072  mov r29,r15
ram:00021074  movhi 0x100,r0,r14
ram:00021078  ld.hu 0x27fc[r14],r14
ram:0002107c  cmp r14,r15
ram:0002107e  be 0x00021122
ram:00021080  LAB_ram_00021080: jarl 0x0002202e,lp
ram:00021084  br 0x00021122
ram:00021086  LAB_ram_00021086: mov 0x0,r10
ram:00021088  movhi 0x100,r0,r13
ram:0002108c  ld.w 0x27f8[r13],r13
ram:00021090  cmp r0,r13
ram:00021092  bne 0x000210a2
ram:00021094  movhi 0x100,r0,r12
ram:00021098  ld.hu 0x27fc[r12],r12
ram:0002109c  cmp r0,r12
ram:0002109e  bne 0x000210a2
ram:000210a0  mov 0x1,r10
ram:000210a2  LAB_ram_000210a2: mov r10,r11
ram:000210a4  zxb r11
ram:000210a6  mov r11,r10
ram:000210a8  cmp r0,r10
ram:000210aa  bne 0x00021122
ram:000210ac  movhi 0x100,r0,r17
ram:000210b0  ld.w 0x27f8[r17],r17
ram:000210b4  cmp r17,r28
ram:000210b6  bne 0x000210ee
ram:000210b8  mov r29,r16
ram:000210ba  movhi 0x100,r0,r15
ram:000210be  ld.hu 0x27fc[r15],r15
ram:000210c2  cmp r15,r16
ram:000210c4  bne 0x000210ee
ram:000210c6  movhi 0x100,r0,r14
ram:000210ca  ld.bu 0x34c7[r14],r14
ram:000210ce  cmp r0,r14
ram:000210d0  bne 0x000210ee
ram:000210d2  jarl 0x000221b6,lp
ram:000210d6  movea 0xdc,r0,r13
ram:000210da  movhi 0x100,r0,r1
ram:000210de  st.h r13,0x34bc[r1]
ram:000210e2  mov 0x4,r12
ram:000210e4  movhi 0x100,r0,r1
ram:000210e8  st.w r12,0x34ac[r1]
ram:000210ec  br 0x00021122
ram:000210ee  LAB_ram_000210ee: mov 0x6,r6
ram:000210f0  jarl 0x00021af0,lp
ram:000210f4  movhi 0x100,r0,r11
ram:000210f8  ld.bu 0x34c7[r11],r11
ram:000210fc  cmp r0,r11
ram:000210fe  bne 0x00021104
ram:00021100  jarl 0x0002202e,lp
ram:00021104  LAB_ram_00021104: mov 0xd,r10
ram:00021106  movhi 0x100,r0,r1
ram:0002110a  st.w r10,0x34ac[r1]
ram:0002110e  mov 0x2,r17
ram:00021110  movhi 0x100,r0,r1
ram:00021114  st.w r17,0x34b0[r1]
ram:00021118  mov 0x2,r16
ram:0002111a  movhi 0x100,r0,r1
ram:0002111e  st.w r16,0x34a8[r1]
ram:00021122  LAB_ram_00021122: ld.w 0x8[sp],lp
ram:00021126  ld.w 0x0[sp],r29
ram:0002112a  ld.w 0x4[sp],r28
ram:0002112e  add 0xc,sp
ram:00021130  jmp [lp]
*/
