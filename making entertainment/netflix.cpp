#include<iostream>
using namespace std;
class video {
private:
	void ocuurence(){
		cout << "ocuurence :"<<getocuurence()<<endl;
	}
	void name() {
		cout << "name:" << nm() << endl;
	}
	void description() {
		cout << "description:" << ds() << endl;
	}

protected:
	virtual const char* getocuurence() = 0;
	virtual void typevideo() = 0;
	virtual const char*  ds() = 0;
	virtual const char* nm() = 0;
	
public:
	void showvideo(){
		typevideo();
		ocuurence();
		name();
		description();
	}

};
class film :public video {

private:void typevideo() {
	cout << "type: film" << endl;
	duration();
}
	
	void duration() {
		cout << "the film is" << gettime() <<"h" << endl;

	}
protected:
 virtual float gettime() = 0;

};
class file1_5 :public film {
	float gettime() {
		return 1.5;
	}

};
class action1_5 :public file1_5 {
private:
	const char* getocuurence() {
		return "action";
	}
};
class comedy1_5 :public file1_5 {
private:
	const char* getocuurence() {
		return "comedy";
	}
};
class file2 :public film {
	float gettime() {
		return 2;
	}

};
class  action2:public file2
{
private:
	const char* getocuurence() {
		return "action";
	}
};
class  comedy2 :public file2
{
private:
	const char* getocuurence() {
		return "comdy";
	}
};

class series:public video{
private:void typevideo() {
	cout << "type: series" << endl;
	numepisod();
}
protected:virtual void numepisod() = 0;
};
class episod10 :public series
{
	void numepisod() {
		cout << "10 episod" << endl;
	}

};
class episod30 :public series
{
	void numepisod() {
		cout << "30 episod" << endl;
	}

};
class  actions10 :public episod10
{
private:
	const char* getocuurence() {
		return "action ";
	}
};
class  comedys10 :public episod10
{
private:
	const char* getocuurence() {
		return "comedy ";
	}
};
class  actions30 :public episod30
{
private:
	const char* getocuurence() {
		return "action";
	}
};


class  comedys30 :public episod30
{
private:
	const char* getocuurence() {
		return "comedy";
	}
};
class fastx :public action1_5 {
private:
	const char* nm() {
		return"fastx";
	}
	const char* ds() {
		return " Dante - the son of a crime boss(Hernan Reyes) who was killed ten years ago - sets out to take revenge on hero Dom Toretto, his familyand his associates after they caused his father's death and stole his mone";
	}
};
class extraction :public action2 {
private:
	const char* nm() {
		return"extraction";
	}
	const char* ds() {
		return " After narrowly escaping his mission in Bangladesh, Tyler Rake returns with his team for a new, more difficult missio";
	}
};
class Sonic :public comedy1_5 {
private:
	const char* nm() {
		return"Sonic the Hedgehog 3";
	}
	const char* ds() {
		return " Sonic, Knuckles, and Tails reunite against a powerful new adversary, Shadow, a mysterious villain with powers unlike anything they have faced before. With their abilities outmatched, Team Sonic must seek out an unlikely alliance";
	}
};
class Moana2 :public comedy2 {
private:
	const char* nm() {
		return"Moana 2";
	}
	const char* ds() {
		return " After receiving an unexpected call from her wayfinding ancestors, Moana must journey to the far seas of Oceania and into dangerous, long-lost waters for an adventure unlike anything she's ever faced.";
	}
};
class BreakingBad :public actions10 {
private:
	const char* nm() {
		return"Breaking Bad";
	}
	const char* ds() {
		return " The series revolves around Walter White, a high school chemistry teacher, who turns into a drug producer and dealer after discovering he has lung cancer.";
	}
};
class GameofThrones :public actions30 {
private:
	const char* nm() {
		return"Game of Thrones";
	}
	const char* ds() {
		return " The series is based on the A Song of Ice and Fire novel series by George R.R. Martin.";
	}
};
class Friends :public comedys10 {
private:
	const char* nm() {
		return"Friends";
	}
	const char* ds() {
		return " series that revolves around the lives of six friends living in New York: Rachel, Monica, Phoebe, Joey, Chandler, and Ross. Their funny daily situations, their Brazilian relationships, and their interactions with the group are determined.";
	}
};
class Brooklyn9_9 :public comedys30 {
private:
	const char* nm() {
		return"Brooklyn Nine-Nine";
	}
	const char* ds() {
		return " The series revolves around a team of police officers in Brooklyn's 99th Precinct. The series features diverse and fun characters, such as Jake Peralta (a cheerful police officer) and Ray Holt (a serious leader";
	}
};
void showvideo(video* v) {
	v->showvideo();
}
void main() {
	video* v=NULL;
	int x;
	cout << "choose the video you want: 1:fasx,2:extraction,3:sonic,4:moana,5:braekingbad,6:gameofthrones,7:friends,8:brooklyn9:9" << endl;
	cin >> x;
		switch (x)
		{
		case 1:
			v = new fastx();
			break;
		case 2:
			v = new extraction();
			break;
		case 3:
			v = new Sonic();
			break;
		case 4:
			v = new Moana2();
			break;
		case 5:
			v = new BreakingBad();
			break;
		case 6:
			v = new Friends();
			break;
		case 8:
			v = new Brooklyn9_9();
			break;
		default:
			cout << "this video not exist" << endl;
			break;
		}
		showvideo(v);

}

